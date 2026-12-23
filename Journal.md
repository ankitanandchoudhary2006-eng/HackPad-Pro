

## December 10  - 2.0 hours
### Finalizing the Design 

So I went online looking out for the best possible concept design for my Micropad and after doing a bit of reserch I ended up finding this design perfect for my necessity https://www.instagram.com/reel/DI2q0MYRBi4/ <br> <img width="2736" height="1824" alt="PAD" src="https://github.com/user-attachments/assets/6622f749-9bb7-40b9-a4d4-3999e04ffe3c" />
<br>
It holds a compact design which is easy to work with also the layer system in it (4 layers ) make it more use full as each switch can have 4 shotcuts (one per layer) and we can selsect the layer from the top switch and selected layer is displayed on the screen  

## December 10  - 2.25 hours
### Making the schematics -1 (adding switches,display and LEDs )

So First I arranged all the switchs with diodoes to prevent ghosting then I added the screen symbol and the layer switch <br><img width="643" height="717" alt="Screenshot 2026-12-23 155622" src="https://github.com/user-attachments/assets/87104d4c-f70d-4525-bdee-fb781f75f337" />
<br>
then I routed them and added labels and then added 9  of SK6812MINI-E to it as well <br><img width="578" height="527" alt="Screenshot 2026-12-23 160811" src="https://github.com/user-attachments/assets/6ea1ed67-eb64-407c-baf6-6590beeae014" />
<br>

## December 11  - 3.5 hours
### Making the schematics - 2  (adding all the circuits required for Rp2040 chip )
To make the PCB even more compact I have decided to use the RP2040 chip insted of a RP2040 based module first I had to do a bit of reserech about what are the requiremnts and nessery componets needed for a proper RP2040 devboard. Then I started placing them properly onto the schematics . First I added the USB-C circuit then the 3.3V Voltage regulator circuit  after that I added the Flash momory and the ossilator and then the capacitors and the Rp2040 at the end I did all the connection to the Rp2040 chip except the row/column/leds as I will first do the layout then choose the best possible compination to connect then so I the routs ends up being a bit clean.
<br> <img width="1003" height="570" alt="image" src="https://github.com/user-attachments/assets/fdbb72c9-0a45-43a6-886f-1f41c3f15bc3" />
<br>

## December 11  - 2.0  hours
### Making the PCB layout  - 1  (laying out all the switches ,dioded, display and the leds )

So I started with the PCB layout <br><img width="490" height="532" alt="Screenshot 2026-12-23 180219" src="https://github.com/user-attachments/assets/c952cf39-b6dc-47af-90d7-0309f37b35ed" />
<br>

First I placed all the switches in the order then I added all the diodes after that I added the layer Switch and the Oled display . I made sure that the switch are layed down properly <br> <img width="396" height="517" alt="Screenshot 2026-12-23 181238" src="https://github.com/user-attachments/assets/00da2e8f-fef8-4ad5-be37-42e347d36473" />
<br>
after that I added the underneath LEDs to each of the switch making sure that there is enough space to rout inbetween of them at the end I changed the diodes to move underneath (on the other side of the PCB ) So it turns out to be a bit more ease to solder it down and I added the boundry as well  <br><img width="552" height="717" alt="Screenshot 2026-12-23 182021" src="https://github.com/user-attachments/assets/6c7b0a71-51f9-4b16-a62c-3da2af89a61a" />
 <br><img width="630" height="672" alt="Screenshot 2026-12-23 182138" src="https://github.com/user-attachments/assets/b5ed1bf9-dab1-4c4e-a519-eb31efb75c80" />
<br>


## December 12  - 2.5  hours
### Making the PCB layout  - 2  (laying all the circuits required for Rp2040 chip and finilizing the layout)

So Now I started laying down all the components of the RP2040 circuit first I placed the USB-C module and added it's required circuit then I added the voltage regulator circuit after that I added all the connecting holes for the screws <br> <img width="1011" height="715" alt="Screenshot 2026-12-23 183829" src="https://github.com/user-attachments/assets/7bc5294a-2f3a-4b56-b5dc-ac469d31bb11" /> after that I arranged the components for all the main circuit like the ossilator , flash memory and stated placing it onto the PCB . I made sure that there is enough of room for routing and differencial pair rout and routes end up being clean <br> <img width="622" height="752" alt="Screenshot 2026-12-23 184947" src="https://github.com/user-attachments/assets/9b1c8f58-bf3a-4700-a094-fed0a9d6b06d" /><br><img width="556" height="695" alt="Screenshot 2026-12-23 185239" src="https://github.com/user-attachments/assets/a34094e4-eb4f-4e25-a1b7-106a431d28c1" />
<br>

## December 12  - 0.5  hours
### Finilizing the connection for each rows ,columns , screen , Led

So I finilized all the connections for each of the row ,column and the Leds and Screen . I made sure that I choose the most simplest and nearset connection Osthat it is easy and clean to rout 

<br> <img width="530" height="671" alt="Screenshot 2026-12-23 203117" src="https://github.com/user-attachments/assets/c090c34f-355f-4301-b870-1086b234d123" />
<br>

## December 13  -  1.5  hours
### Routing the Diodes,Rows,Columns and the LEDs

So first I routed all the diodes to the Switch then I routed all the Rows and columns . I routed the horizontal lines on top layer and vertical connections on the bottom layer then I routed the LEDs Data lines on the bottom layer and I had to use few via as there were no way to rout . 
<br> <img width="815" height="631" alt="Screenshot 2026-12-23 205307" src="https://github.com/user-attachments/assets/102650a3-8468-4441-b222-e3964f80a129" />
<br>

## December 13  -  2.5  hours
### finished all the routing (RP2040 circuit and Micropad connections) 

So First I started with rotuing all Rp2040 chip connections like the USB-C , Voltage regulator , ossilator and the flash circuit . I made sure that the routs are clean ans simple  <br> <img width="1083" height="726" alt="Screenshot 2026-12-23 221058" src="https://github.com/user-attachments/assets/6b24b4f7-0f17-43f9-b7c4-fc5b83581384" />
<br> then I routed all the switch/LED and display connections onto the RP2040
<br> <img width="423" height="573" alt="image" src="https://github.com/user-attachments/assets/f1d83374-e8ea-4cf6-9bb3-3cf9e8796051" />
<br>



<br>
<br>

<br><br>

