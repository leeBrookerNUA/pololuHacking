# Pololu 3pi Spirograph 

## Prerequisites
### Software
- [Arduino IDE](https://www.arduino.cc/en/software/)

### Hardware
- [Pololu 3pi+ 32U4](https://www.pololu.com/product/4975)
- [Pololu Pen Holder](https://github.com/leeBrookerNUA/pololuHacking/blob/main/LeePololuPenV2.stl)
- White Paper(A3 or larger recommended)
- At least 1 pen/pencil

### Arduino IDE Setup
**To be able to use a Pololu with the Arduino IDE you must install the corresponding board and libraries**
- In the Arduino IDE, open the File menu (Windows/Linux) or the Arduino menu (macOS) and select "Preferences".
- In the Preferences dialog, find the "Additional Boards Manager URLs" text box. Copy and paste the following URL into said box:
*https://files.pololu.com/arduino/package_pololu_index.json*

- In the Arduino IDE's board manager, find and install the *"Pololu A-Star Boards"*
- In the Arduino IDE's library manager, find and install *"Pololu3piPlus32U4"*
- If prompted to install extra dependencies, hit "yes"

[Link to Pololu drivers](https://github.com/pololu/a-star?tab=readme-ov-file*)

## Getting Started
### Software
- Download the drawing code and open it in the Arduino IDE
- Upload the code to the Pololu

### Hardware
- Print the .stl file using a 3d printer
- Attatch it to your Pololu
- Place the Pololu on a piece of paper
- Turn on the Pololu and follow the on screen instructions, inserting a pen into the indicated spot

***Optional:*** *Add extra pens to the other spots to create new effects*
- Have fun drawing!

### Code Structure
**The main file, pololuHacking.ino, contains the Pololu setup code, the OLED drawing menu code, and calls the Drawing class in it's main loop**

**The class, Drawing.h/Drawing.cc, contains an enum to store the shapes that can be drawn, functions to instruct the user where to put their pens, and functions to raise and lower the pens.**

***Note:*** *Servos have not been implemented as of this time, the raise/lower functions have been commented out. Unmentioned files are default Pololu files and are required for the code to run.*


### Troubleshooting
**If the Pololu is turning too far/narrow and messing up the shape**
- Edit the values in **Drawing.cc**'s **drawingLoop()** under: *if(shape == [name of malfunctioning shape]){}*

**If the Pololu doesn't stop after "Drawing Finished" appears on the OLED:**
- Comment out the servo code

### To Add
- Hack Pololu to accept servos
- Code servos to raise and lower pens without affecting the Pololu's motors
- 3D model housing for the servos
- 3D model supports so servos can raise and lower pens
