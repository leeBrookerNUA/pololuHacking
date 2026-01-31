#ifndef DRAW_H
#define DRAW_H

// enum of shapes the Pololu can draw
enum Shape {
  NONE,
  FLOWER,
  SPIRAL,
  CIRCLE
};

class Drawing {

  private:

  Shape shape;

  void printScreen();

  void playMusic();


  public:

  Drawing();

  void drawingLoop();

  void drawFlower();

  void drawSpiral();




};

#endif
