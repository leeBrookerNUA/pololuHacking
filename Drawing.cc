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
  motors.setSpeeds(-200, 200);
  delay(800);
  motors.setSpeeds(0, 0);
  delay(100); 
  motors.setSpeeds(200, 200);
  delay(500); 
  motors.setSpeeds(0, 0);
  delay(100); 

}

void Drawing::drawSpiral() {

  shape = SPIRAL;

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


}

void Drawing::playMusic() {


}


void Drawing::drawingLoop() {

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

  printScreen();

}

