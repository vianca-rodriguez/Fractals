#pragma once

#include <cmath>

#include "SnowFlake.h"
#include "ofMain.h"

class ofApp : public ofBaseApp {
  private:
    char mode = '1';
    float angle = 0;
    float circleLevel = 3;
    float treeLevel = 10;
    float triLevel = 7;
    float fernLevel = 10;
    float fractalLevel = 3;
    bool d = false;
    float newLevel = 5;

    bool isAnimating = false;
    int animationFrameCount = 0;
    int animationSpeed = 15; // Number of frames between recursion level changes
    int minLevel = 1; // Minimum recursion level
    int maxLevel = 5; // Maximum recursion level, adjust as needed
    bool isIncreasing = false;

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

    void drawMode1(float x, float y, float r, int n);
    void drawMode2(float x, float y, int n, float length, float rad);
    void drawMode3(float x, float y, float size, int n);
    void drawMode4(float x, float y, float n, int level);
    void drawMode5(float x, float y, float size, int n);

    ofEasyCam cam;
    ofTrueTypeFont text;
    ofTrueTypeFont dataText;
};
