#ifndef DRAW_H
#define DRAW_H

#include <Servo.h>

// enum of shapes the Pololu can draw
enum Shape {
  NONE,
  FLOWER,
  SPIRAL,
  CIRCLE,
  STAR,
  HEART,
  SMILE,
  TEST
};

class Drawing {

  private:

  void printScreen();

  void penInstructions();

  // electronics not implemented yet!
  void raisePen();

  void lowerPen();


  public:

  Drawing();

  Shape shape;

  Servo myServo;

  void drawingLoop();


};

#endif
