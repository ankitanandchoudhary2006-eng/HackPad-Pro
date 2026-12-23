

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

## December 14  -  2.25  hours
### Added FillZones and Solved all the errors 
So I Stared with maing the top layer fillzone as GND and I divided bottom layer into 2 fillzone 3.3V on the upper half as it included most of the RP2040 circuit and needed more of it and the bottom part as 5V GND as there were LEDS onto this part <br> <img width="732" height="660" alt="Screenshot 2026-12-23 222437" src="https://github.com/user-attachments/assets/e547d92c-c34d-4bf1-bcf1-9a993860b7ae" />
<br>
then I started solving errors from the bottom part there were multiple GNd and Power misconnection  <br> <img width="527" height="325" alt="Screenshot 2026-12-23 222517" src="https://github.com/user-attachments/assets/761aad70-167f-4f45-a275-98999ce84970" />
<br> <img width="621" height="307" alt="Screenshot 2026-12-23 223027" src="https://github.com/user-attachments/assets/bcb0f00d-964c-4e79-897c-d6a36dc13f7e" />
<br> So one by one I started solvong it . While maintain a proper Clean Fillzone and rout . This is the final look <br> <img width="817" height="601" alt="Screenshot 2026-12-23 223213" src="https://github.com/user-attachments/assets/ec36d84c-30c6-44ef-b5cd-e4cf404df2c3" />
<br>

Same with the Top layer there were many GNd and 3.3V disconnections and also there were few Rp2040 internal disconecctions <br> <img width="1062" height="386" alt="Screenshot 2026-12-23 223232" src="https://github.com/user-attachments/assets/0b731a54-6fc9-4a5e-96b2-6372d7d83da0" />
<br>

So I solved them then I DRC the board and solved all of that and this is the Fianl look of the PCB <br><img width="997" height="687" alt="Screenshot 2026-12-23 223623" src="https://github.com/user-attachments/assets/233ce21d-ff5d-45eb-96f4-8c89a9e8b4db" />
<br>
<img width="720" height="641" alt="image" src="https://github.com/user-attachments/assets/81c2f441-ffa3-4c92-b1ae-01d5b7fb5968" />
<br>

## December 15  - 4.5  hours
### Making the CAD 

So I started with making the CAD for the HackPAD . I made sure that the CAD was as compact as possible . I took the insperation from the reference itself . So I first started up with designing the Sketch for the main body of the HACKPAD . I impoted the CAD of the PCB first onto fusion then I made a sketch for it and added Boundry and holes for screws and few outlines for Extra Base <br><img width="535" height="552" alt="Screenshot 2026-12-23 231310" src="https://github.com/user-attachments/assets/bdf5ede0-4468-4b5d-8d1b-76f509948243" />
<br> <img width="558" height="596" alt="Screenshot 2026-12-23 231322" src="https://github.com/user-attachments/assets/98a31d7f-daa2-486a-a8ca-3d7d7becdff8" />
<br>
then I sketched the basic version of the Base CAD <br> <img width="667" height="586" alt="Screenshot 2026-12-23 231825" src="https://github.com/user-attachments/assets/1a319dbc-14b4-4b41-a6e7-61a3476fd358" />
<br><img width="636" height="567" alt="Screenshot 2026-12-23 231845" src="https://github.com/user-attachments/assets/9fb8c944-6717-4eb1-b55e-e24e174c2ec2" />
<br>
After that I made the Sketch for the Middle Layer . I skechched all the things that would pass through it like the Switch and the Oled display <br><img width="716" height="567" alt="Screenshot 2026-12-23 232236" src="https://github.com/user-attachments/assets/c2bc0dc1-4910-47ce-a906-264d6b5c68ae" />
<br><img width="798" height="612" alt="Screenshot 2026-12-23 232303" src="https://github.com/user-attachments/assets/a1534471-7d11-4211-833d-6aab6f6c15f8" />
<br>

after that I sjetxhed the Top Layer CAD and added it to the CAD
<br> <img width="460" height="522" alt="Screenshot 2026-12-23 232736" src="https://github.com/user-attachments/assets/f0a4b885-d722-4eda-97dd-28d0e66ce6d5" />
<br><img width="582" height="567" alt="Screenshot 2026-12-23 232939" src="https://github.com/user-attachments/assets/a432187a-c2f6-4713-a774-29d2725c68d0" />
<br>
then I had to make some cuts for the display and the USB-C <br><img width="460" height="355" alt="Screenshot 2026-12-23 233048" src="https://github.com/user-attachments/assets/61a00ca2-9025-446b-8c15-c14349b8af30" />

<br> <img width="440" height="497" alt="Screenshot 2026-12-23 233236" src="https://github.com/user-attachments/assets/cfb3b148-c06b-433b-9672-729ffb5d651a" />
<br>

at the END I started polishing the CAD and this is how the END result Came out to be <br> <img width="785" height="562" alt="Screenshot 2026-12-23 233957" src="https://github.com/user-attachments/assets/c08b7346-8456-4630-9997-34a626db34ff" />
<br><img width="680" height="425" alt="Screenshot 2026-12-23 234012" src="https://github.com/user-attachments/assets/c00e9616-5d81-4305-863a-33fc120db4ed" />

<br><img width="700" height="445" alt="Screenshot 2026-12-23 234028" src="https://github.com/user-attachments/assets/3f1e2d79-ec9d-4817-8c1f-7b9ee15fe32d" />


## December 15  - 2.5  hours
### Made a simple firmware for the Micropad 
SO I just made a simple firmware for my Micropad which does the basics for what we built it for . It shows the option of selected layer on the screen and you could change the selected layer by pressing the Top switch , all the 9 switch has a baisc action to perform and the LEDs blinks when the HackPAd is on ya that is it <br> <img width="712" height="811" alt="Screenshot 2026-12-24 001313" src="https://github.com/user-attachments/assets/3088abf5-b1d5-4725-bcf9-f98fa9336093" />
<br>

## December 24  - 1.0  hours
### Uploaded it on github and made the BOM
So I uploaded everthing on githib and made the BOM and a proper Readme .
<br><img width="1220" height="1013" alt="image" src="https://github.com/user-attachments/assets/1be427c6-9825-4dc2-9dcd-e6030cf0edb9" />
<br>

## TOTAL hours - 27.0 hours



