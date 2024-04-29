#include "Triangle.h"

void Triangle::draw(float x, float y, float size, int n){
    if(n == 0){
        return;
    }

    ofPoint a(x, y);
    ofPoint b(x + size, y);
    ofPoint c(x + size / 2, y + ((sqrt(3) * size) / 2));

      if(n == 1){
        ofSetColor(ofColor::white);
    }else if(n == 2){
        ofSetColor(ofColor::lightYellow);
    }else if(n == 3){
        ofSetColor(ofColor::yellow);
    }else if(n == 4){
        ofSetColor(ofColor::yellowGreen);
    }
    else if(n == 5){
        ofSetColor(ofColor::greenYellow);
    }else if(n == 6){
        ofSetColor(ofColor::green);
    }else if(n == 7){
        ofSetColor(ofColor::lightGreen);
    }else if(n == 8){
        ofSetColor(ofColor::lightSkyBlue);
    }else if(n == 9){
        ofSetColor(ofColor::skyBlue);
    }else if(n == 10){
        ofSetColor(ofColor::royalBlue);
    }

    ofDrawTriangle(a, b, c);

    ofSetColor(255 / n, 20 * n, 24 * n);
    draw(x, y, size / 2, n - 1);
    ofSetColor(255 / n, 20 * n, 20 * n);
    draw((a.x + b.x) / 2, (a.y + b.y) / 2, n - 1);
    ofSetColor(255 / n, 20 * n, 24 * n);
    draw((c.x + a.x) / 2, (c.y + a.y) / 2, size / 2, n - 1);
}