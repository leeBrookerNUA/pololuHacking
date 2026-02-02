#ifndef DRAW_H
#define DRAW_H

// enum of shapes the Pololu can draw
enum Shape {
  NONE,
  FLOWER,
  SPIRAL,
  CIRCLE,
  STAR,
  HEART
};

class Drawing {

  private:

  void printScreen();

  void penInstructions();

  void playMusic();


  public:

  Drawing();

  Shape shape;

  void drawingLoop();


};

#endif
