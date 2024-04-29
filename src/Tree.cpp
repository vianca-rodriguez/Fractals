#include "Tree.h"

void Tree::draw(float x, float y, int n, float lenght, float rad){
    if(n==0) return;
    float x2 = x + length * cos(rad);
    float y2 = y + length * sin(rad);

  if(n == 1){
        ofSetColor(ofColor::white);
    }else if(n == 2){
        ofSetColor(ofColor::lightGreen);
    }else if(n == 3){
        ofSetColor(ofColor::green);
    }else if(n == 4){
        ofSetColor(ofColor::yellow);
    }
    else if(n == 5){
        ofSetColor(ofColor::yellowGreen);
    }else if(n == 6){
        ofSetColor(ofColor::greenYellow);
    }else if(n == 7){
        ofSetColor(ofColor::green);
    }else if(n == 8){
        ofSetColor(ofColor::paleGreen);
    }else if(n == 9){
        ofSetColor(ofColor::limeGreen);
    }else if(n == 10){
        ofSetColor(ofColor::seaGreen);
    }else if(n == 11){
        ofSetColor(ofColor::forestGreen);
    }else if(n == 12){
        ofSetColor(ofColor::lawnGreen);
    }else if(n == 13){
        ofSetColor(ofColor::darkSeaGreen);
    }else if(n == 14){
        ofSetColor(ofColor::darkGreen);
    }else if(n == 15){
        ofSetColor(ofColor::darkOliveGreen);
    }

    ofDrawLine(x, y, x2, y2);
    ofSetColor(255 - 15 * n, 17 * n, 255 / n);
    draw(x2, y2, n-1, 0.7 * length, rad + 0.2 * PI);
    ofSetColor(255 - 15 * n, 17 * n, 255 / n);
    draw(x2, y2, n-1, 0.7 * length, rad - 0.2 * PI);
}