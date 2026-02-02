#include <Pololu3piPlus32U4.h>
#include <PololuMenu.h>
#include "Shared.h"
#include "Drawing.h"
#include <Servo.h>

using namespace Pololu3piPlus32U4;

// button, wheel, screen and speaker setup
OLED display;
Motors motors;
ButtonA buttonA;
ButtonB buttonB;
ButtonC buttonC;
Buzzer buzzer;

//drawing class
Drawing pololuDraw;

//default pololu setup for screeen print
void loadCustomCharacters() {
  static const char levels[] PROGMEM = {
    0, 0, 0, 0, 0, 0, 0, 63, 63, 63, 63, 63, 63, 63
  };
  display.loadCustomCharacter(levels + 0, 0);  // 1 bar
  display.loadCustomCharacter(levels + 1, 1);  // 2 bars
  display.loadCustomCharacter(levels + 2, 2);  // 3 bars
  display.loadCustomCharacter(levels + 3, 3);  // 4 bars
  display.loadCustomCharacter(levels + 4, 4);  // 5 bars
  display.loadCustomCharacter(levels + 5, 5);  // 6 bars
  display.loadCustomCharacter(levels + 6, 6);  // 7 bars
}

// functions to select which shape is drawn
void flower() {
  pololuDraw.shape = FLOWER;
};

void spiral() {
  pololuDraw.shape = SPIRAL;
};

void circle() {
  pololuDraw.shape = CIRCLE;
}

void star() {
  pololuDraw.shape = STAR;
}

void heart() {
  pololuDraw.shape = HEART;
}

void smile() {
  pololuDraw.shape = SMILE;
}

void test() {
  pololuDraw.shape = TEST;
}

// shape selection menu screen output
PololuMenu<typeof(display)> menu;

void selectDrawing() {

  display.clear();
  display.print(F("Drawing"));
  display.gotoXY(0, 1);
  display.print(F("Select"));
  delay(1000);

  static const PololuMenuItem items[] = {
    { F("Flower"), flower },
    { F("Spiral"), spiral },
    { F("Circle"), circle },
    { F("Star"), star },
    { F("Heart"), heart },
    { F("Smile"), smile },
    { F("Test"), test },
  };

  menu.setItems(items, 7);
  menu.setDisplay(display);
  menu.setBuzzer(buzzer);
  menu.setButtons(buttonA, buttonB, buttonC);

  while (!menu.select());

  display.gotoXY(0, 1);
  display.print("OK!  ...");
}

// setup code runs before the loop starts
void setup() {
  // put your setup code here, to run once:
  loadCustomCharacters();
  buzzer.play(">g32>>c32");
  display.clear();
  selectDrawing();
}

// loop of drawing. selection function is here to allow multiple drawings to be done without resetting the pololu
void loop() {

  pololuDraw.drawingLoop();

}
