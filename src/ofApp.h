#pragma once

#include <cmath>

#include "SnowFlake.h"
#include "ofMain.h"
#include "CircleFractal.h"
#include "Tree.h"
#include "Triangle.h"
#include "Fern.h"
#include "Fractal3D.h"
class ofApp : public ofBaseApp {
  private:
    char mode = '1';
    float angle = 0;
    float circleLevel = 1;
    float treeLevel = 1;
    float triLevel = 7;
    float fernLevel = 10;
    float fractalLevel = 3;
    bool d = false;
    vector<AbstractFractal*> fractals;
    bool animate = false;
    int animateTimer = 30;

  public:

    SnowFlake snow = SnowFlake();

    void setup();
    void update();
    void draw();

    void keyPressed(int key);
    void keyReleased(int key);
    void mouseMoved(int x, int y);
    void mouseDragged(int x, int y, int button);
    void mousePressed(int x, int y, int button);
    void mouseReleased(int x, int y, int button);
    void mouseEntered(int x, int y);
    void mouseExited(int x, int y);
    void windowResized(int w, int h);
    void dragEvent(ofDragInfo dragInfo);
    void gotMessage(ofMessage msg);
    void Animate();

    ofEasyCam cam;
    ofTrueTypeFont text;
    ofTrueTypeFont dataText;

    double triangleLevel = 1;
    double barnsleyLevel = 5;
    double snowflakeLevel = 1;
    double threeDLevel = 0;

    Circle* circle;
    Tree* tree;
    Triangle* triangle;
    Fern* fern;
};
