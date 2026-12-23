#include <Wire.h>
#include <Keyboard.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>
#include <Adafruit_NeoPixel.h>

const uint8_t OLED_SDA = 1;
const uint8_t OLED_SCL = 2;
const uint8_t LAYER_BUTTON = 4;
const uint8_t LED_DATA = 6;

const uint8_t ROW_PINS[3] = {11, 10, 9};  
const uint8_t COL_PINS[3] = {12, 13, 16}; 


#define SCREEN_WIDTH 128
#define SCREEN_HEIGHT 32
#define OLED_RESET -1
#define OLED_ADDRESS 0x3C

Adafruit_SSD1306 display(SCREEN_WIDTH, SCREEN_HEIGHT, &Wire, OLED_RESET);
Adafruit_NeoPixel pixels(9, LED_DATA, NEO_GRB + NEO_KHZ800);


const uint8_t LAYER_COUNT = 4;
const unsigned long DEBOUNCE_MS = 25;

uint8_t currentLayer = 0; // 0 = Layer 1

bool rawKeys[3][3] = {};
bool stableKeys[3][3] = {};
unsigned long keyChangedAt[3][3] = {};

bool layerRaw = HIGH;
bool layerStable = HIGH;
unsigned long layerChangedAt = 0;

unsigned long lastDisplayUpdate = 0;

const char *layerNames[LAYER_COUNT] = {
  "LETTERS",
  "FUNCTION KEYS",
  "NUMBERS",
  "SHORTCUTS"
};

void showLayer() {
  display.clearDisplay();
  display.setTextColor(SSD1306_WHITE);

  display.setTextSize(1);
  display.setCursor(0, 0);
  display.println("RP2040 MACROPAD");
  display.drawLine(0, 11, 127, 11, SSD1306_WHITE);

  display.setTextSize(1);
  display.setCursor(0, 18);
  display.print("LAYER ");
  display.print(currentLayer + 1);
  display.print(": ");
  display.print(layerNames[currentLayer]);

  display.display();
}


void updateLayerLEDs() {
  

  switch (currentLayer) {
    case 0: colour = pixels.Color(0, 40, 255); break;   
    case 1: colour = pixels.Color(0, 220, 40); break;   
    case 2: colour = pixels.Color(255, 90, 0); break;
         default: colour = pixels.Color(180, 0, 180); break; 
  }

  for (uint8_t i = 0; i < 9; i++) {
    pixels.setPixelColor(i, colour);
  }
  pixels.show();
}

void changeLayer() {
  currentLayer = (currentLayer + 1) % LAYER_COUNT;
  updateLayerLEDs();
  showLayer();
}


void sendShortcut(uint8_t modifier, uint8_t key) {
  Keyboard.press(modifier);
  Keyboard.press(key);
  delay(15);
  Keyboard.releaseAll();
}

void performKeyAction(uint8_t keyNumber) {
 
  switch (currentLayer) {
    case 0: {
      const char letters[9] = {'a','b','c','d','e','f','g','h','i'};
      Keyboard.write(letters[keyNumber]);
      break;
    }

    case 1: {
      const uint8_t functionKeys[9] = {
        KEY_F1, KEY_F2, KEY_F3,
        KEY_F4, KEY_F5, KEY_F6,
        KEY_F7, KEY_F8, KEY_F9
      };
      Keyboard.write(functionKeys[keyNumber]);
      break;
    }

    case 2: {
      const char numbers[9] = {'1','2','3','4','5','6','7','8','9'};
      Keyboard.write(numbers[keyNumber]);
      break;
    }

    case 3:
      switch (keyNumber) {
        case 0: sendShortcut(KEY_LEFT_CTRL, 'c'); break; 
        case 1: sendShortcut(KEY_LEFT_CTRL, 'v'); break; 
        case 2: sendShortcut(KEY_LEFT_CTRL, 'x'); break;
        case 3: sendShortcut(KEY_LEFT_CTRL, 'z'); break; 
        case 4: sendShortcut(KEY_LEFT_CTRL, 's'); break;
        case 5: sendShortcut(KEY_LEFT_CTRL, 'a'); break;
                case 6: sendShortcut(KEY_LEFT_ALT, KEY_TAB); break; 
               case 7: sendShortcut(KEY_LEFT_GUI, 'd'); break; 
        case 8: Keyboard.write(KEY_RETURN); break; 
      break;
  }
}

void scanMatrix() {
  for (uint8_t r = 0; r < 3; r++) {
   
    for (uint8_t rr = 0; rr < 3; rr++) {
      digitalWrite(ROW_PINS[rr], LOW);
    }

    digitalWrite(ROW_PINS[r], HIGH);
    delayMicroseconds(80);

    for (uint8_t c = 0; c < 3; c++) {
      uint8_t keyIndex = r * 3 + c;
      bool reading = (digitalRead(COL_PINS[c]) == HIGH);

      if (reading != rawKeys[r][c]) {
        rawKeys[r][c] = reading;
        keyChangedAt[r][c] = millis();
      }

      if ((millis() - keyChangedAt[r][c]) >= DEBOUNCE_MS &&
          stableKeys[r][c] != rawKeys[r][c]) {
        stableKeys[r][c] = rawKeys[r][c];

        
        if (stableKeys[r][c]) {
          performKeyAction(keyIndex);
        }
      }
    }
  }

 
  for (uint8_t r = 0; r < 3; r++) {
    digitalWrite(ROW_PINS[r], LOW);
  }
}

void scanLayerButton() {
  bool reading = digitalRead(LAYER_BUTTON);

  if (reading != layerRaw) {
    layerRaw = reading;
    layerChangedAt = millis();
  }

  if ((millis() - layerChangedAt) >= DEBOUNCE_MS &&
      reading != layerStable) {
    layerStable = reading;

     if (layerStable == LOW) {
      changeLayer();
    }
  }
}

void setup() {
  
  for (uint8_t r = 0; r < 3; r++) {
    pinMode(ROW_PINS[r], OUTPUT);
    digitalWrite(ROW_PINS[r], LOW);
  }

  for (uint8_t c = 0; c < 3; c++) {
    pinMode(COL_PINS[c], INPUT_PULLDOWN);
  }

  pinMode(LAYER_BUTTON, INPUT_PULLUP);

  Wire.setSDA(OLED_SDA);
  Wire.setSCL(OLED_SCL);
  Wire.begin();

  if (display.begin(SSD1306_SWITCHCAPVCC, OLED_ADDRESS)) {
    showLayer();
  }


  pixels.begin();
  pixels.setBrightness(35); 
  updateLayerLEDs();


  Keyboard.begin();
  Keyboard.releaseAll();

  layerRaw = digitalRead(LAYER_BUTTON);
  layerStable = layerRaw;
  layerChangedAt = millis();
}

void loop() {
  scanLayerButton();
  scanMatrix();

  
  if (millis() - lastDisplayUpdate > 1000) {
    lastDisplayUpdate = millis();
    
}
