#include <Pololu3piPlus32U4.h>
#include <PololuMenu.h>
#include <Servo.h>

using namespace Pololu3piPlus32U4;

#include "Drawing.h"
#include "Shared.h"

int innerWheel = 20;
int outerWheel = 200;

Drawing::Drawing() {
  shape = NONE;
}


void Drawing::printScreen() {

  if (shape == FLOWER) {
    display.clear();
    display.print(F("Drawing"));
    display.gotoXY(0, 1);
    display.print(F("Flower"));
  }

  if (shape == SPIRAL) {
    display.clear();
    display.print(F("Drawing"));
    display.gotoXY(0, 1);
    display.print(F("Spiral"));
  }

  if (shape == CIRCLE) {
    display.clear();
    display.print(F("Drawing"));
    display.gotoXY(0, 1);
    display.print(F("Circle"));
  }

  if (shape == STAR) {
    display.clear();
    display.print(F("Drawing"));
    display.gotoXY(0, 1);
    display.print(F("Star"));
  }

  if (shape == HEART) {
    display.clear();
    display.print(F("Drawing"));
    display.gotoXY(0, 1);
    display.print(F("Heart"));
  }

  if (shape == SMILE) {
    display.clear();
    display.print(F("Drawing"));
    display.gotoXY(0, 1);
    display.print(F("Smile"));
  }

  if (shape == TEST) {
    display.clear();
    display.print(F("Drawing"));
    display.gotoXY(0, 1);
    display.print(F("Test"));
  }

  if (shape == NONE) {
    display.clear();
    display.print(F("Finished"));
    display.gotoXY(0, 1);
    display.print(F("Drawing"));
    delay(500);
  }

}


void Drawing::penInstructions() {

  if (shape == FLOWER) {
    display.clear();
    display.print(F("Pen in"));
    display.gotoXY(0, 1);
    display.print(F("any slot"));
  }

  if (shape == SPIRAL) {
    display.clear();
    display.print(F("Pen in"));
    display.gotoXY(0, 1);
    display.print(F("any slot"));
  }

  if (shape == CIRCLE) {
    display.clear();
    display.print(F("Pen in"));
    display.gotoXY(0, 1);
    display.print(F("any slot"));
  }

  if (shape == STAR) {
    display.clear();
    display.print(F("Pen in"));
    display.gotoXY(0, 1);
    display.print(F("slot 5"));
  }

  if (shape == HEART) {
    display.clear();
    display.print(F("Pen in"));
    display.gotoXY(0, 1);
    display.print(F("slot 5"));
  }

  if (shape == SMILE) {
    display.clear();
    display.print(F("Pen in"));
    display.gotoXY(0, 1);
    display.print(F("slot 5"));
  }

  if (shape == TEST) {
    display.clear();
    display.print(F("Pen"));
    display.gotoXY(0, 1);
    display.print(F("Test"));
  }

}


void Drawing::raisePen() {

  // myServo.write(180);
  display.clear();
  display.print(F("^"));

}


void Drawing::lowerPen() {

  // myServo.write(0);
  display.clear();
  display.gotoXY(0, 1);
  display.print(F("v"));

}


void Drawing::drawingLoop() {

  penInstructions();
  while(!buttonB.getSingleDebouncedPress());
  display.clear();
  printScreen();

  if (shape == NONE) {
    motors.setSpeeds(0, 0);
    return;
  }

  if (shape == FLOWER) {

    for (int i = 0; i < 14;) {
      motors.setSpeeds(200, 200);
      delay(500);
      motors.setSpeeds(0, 0);
      delay(100);
      motors.setSpeeds(-200, 200);
      delay(800);
      motors.setSpeeds(0, 0);
      delay(100);
      i++;
    }
    shape = NONE;
  }

  if (shape == SPIRAL) {
    while (innerWheel < 300) {
      delay(100);
      motors.setSpeeds(innerWheel, outerWheel);
      delay(100);
      innerWheel = innerWheel + 10;
      outerWheel = outerWheel + 12;
    }
    shape = NONE;
  }

  if (shape == CIRCLE) {
    motors.setSpeeds(100, -100);
    delay(3200);
    motors.setSpeeds(0, 0);

    shape = NONE;
  }

  if (shape == STAR) {

    for (int i = 0; i < 5;) {
      motors.setSpeeds(100, 100);
      delay(400);
      motors.setSpeeds(0, 0);
      delay(100);

      motors.setSpeeds(200, 50);
      delay(700);
      motors.setSpeeds(0, 0);
      delay(100);

      motors.setSpeeds(100, 100);
      delay(400);
      motors.setSpeeds(0, 0);
      delay(100);

      motors.setSpeeds(-200, -50);
      delay(1500);
      motors.setSpeeds(0, 0);
      delay(100);

      i++;
    }

    motors.setSpeeds(100, 100);
    delay(400);
    motors.setSpeeds(0, 0);
    delay(100);

    shape = NONE;
  }

  if (shape == HEART) {

    motors.setSpeeds(100, 100);
    delay(1900);
    motors.setSpeeds(0, 0);
    delay(100);

    motors.setSpeeds(-100, 100);
    delay(2050);
    motors.setSpeeds(0, 0);
    delay(100);

    motors.setSpeeds(200, 50);
    delay(2000);
    motors.setSpeeds(0, 0);
    delay(100);

    motors.setSpeeds(-100, 100);
    delay(2050);
    motors.setSpeeds(0, 0);
    delay(100);

    motors.setSpeeds(100, 100);
    delay(1900);
    motors.setSpeeds(0, 0);
    delay(100);

    shape = NONE;
  }

  if(shape == SMILE) {

//curve of mouth
    motors.setSpeeds(100, -100);
    delay(1750);
    motors.setSpeeds(0, 0);
    delay(200);

//turn
    motors.setSpeeds(200, 50);
    delay(900);
    motors.setSpeeds(0, 0);
    delay(100);

//line of mouth
    motors.setSpeeds(-100, -100);
    delay(1750);
    motors.setSpeeds(0, 0);
    delay(100);

// electronics not implemented yet for raise/lower!
    raisePen();
    delay(500);

//turn
    motors.setSpeeds(-200, -50);
    delay(900);
    motors.setSpeeds(0, 0);
    delay(100);

//move to right eye
    motors.setSpeeds(-100, -100);
    delay(900);
    motors.setSpeeds(0, 0);
    delay(100);

    lowerPen();
    delay(500);

//draw eye
    motors.setSpeeds(200, 90);
    delay(5200);
    motors.setSpeeds(0, 0);
    delay(100);

    raisePen();
    delay(500);

//turn
    motors.setSpeeds(-200, -50);
    delay(1050);
    motors.setSpeeds(0, 0);
    delay(100);
    
//move to other eye
    motors.setSpeeds(-100, -100);
    delay(2000);
    motors.setSpeeds(0, 0);
    delay(100);

//turn
    motors.setSpeeds(-200, -50);
    delay(900);
    motors.setSpeeds(0, 0);
    delay(100);

    lowerPen();
    delay(500);

//draw other eye
    motors.setSpeeds(200, 90);
    delay(5100);
    motors.setSpeeds(0, 0);
    delay(100);


    shape = NONE;
  }

  if(shape == TEST) {

    motors.setSpeeds(100, 100);
    delay(1000);
    motors.setSpeeds(0, 0);

    shape = NONE;

  }

  printScreen();
}
