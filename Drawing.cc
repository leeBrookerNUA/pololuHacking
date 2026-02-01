#include <Pololu3piPlus32U4.h>
#include <PololuMenu.h>

using namespace Pololu3piPlus32U4;

#include "Drawing.h"
#include "Shared.h"

int innerWheel = 30;
int outerWheel = 400;

Drawing::Drawing() {
  shape = NONE;
}

void Drawing::drawFlower() {

  shape = FLOWER;

}

void Drawing::drawSpiral() {

  shape = SPIRAL;

}

void Drawing::drawCircle() {

  shape = CIRCLE;

}

void Drawing::drawStar() {

  shape = STAR;

}

void Drawing::drawHeart() {

  shape = HEART;

}

void Drawing::printScreen() {

  if(shape == FLOWER){
    display.clear();
    display.print(F("Drawing"));
    display.gotoXY(0,1);
    display.print(F("Flower"));
  }

  if(shape == SPIRAL){
    display.clear();
    display.print(F("Drawing"));
    display.gotoXY(0,1);
    display.print(F("Spiral"));
  }

  if(shape == STAR){
    display.clear();
    display.print(F("Drawing"));
    display.gotoXY(0,1);
    display.print(F("Star"));
  }

  if(shape == HEART){
    display.clear();
    display.print(F("Drawing"));
    display.gotoXY(0,1);
    display.print(F("Heart"));
  }


}

void Drawing::playMusic() {


}


void Drawing::drawingLoop() {

  printScreen();

  if(shape == NONE){
    return;
  }

  if(shape == FLOWER){
    motors.setSpeeds(-200, 200);
    delay(800);
    motors.setSpeeds(0, 0);
    delay(100); 
    motors.setSpeeds(200, 200);
    delay(500); 
    motors.setSpeeds(0, 0);
    delay(100); 
  }
  
  if(shape == SPIRAL){
    motors.setSpeeds(innerWheel, outerWheel);
    delay(100);
    innerWheel = innerWheel + 10;
    outerWheel = outerWheel + 12;
  }

  if(shape == CIRCLE){
    motors.setSpeeds(100, -100);
    delay(1000);

    shape = NONE;
  }

  if(shape == STAR){

    for(int i = 0; i < 5;){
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
      delay(1450);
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

  if(shape == HEART){

    motors.setSpeeds(100, 100);
    delay(1700);
    motors.setSpeeds(0, 0);
    delay(100);

    motors.setSpeeds(-100, 100);
    delay(2000);
    motors.setSpeeds(0, 0);
    delay(100);

    motors.setSpeeds(200, 50);
    delay(2000);
    motors.setSpeeds(0, 0);
    delay(100);

    motors.setSpeeds(-100, 100);
    delay(2000);
    motors.setSpeeds(0, 0);
    delay(100);

    motors.setSpeeds(100, 100);
    delay(1700);
    motors.setSpeeds(0, 0);
    delay(100);

    shape = NONE;
  }


}

