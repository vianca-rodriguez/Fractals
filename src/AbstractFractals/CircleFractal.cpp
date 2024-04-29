#include "CircleFractal.h"

void Circle::draw(float x, float y, float r, float ang, double n){
    if(n == 0) return;
    
    int delta = r*0.35;
    ofDrawCircle(x, y, r);
    
    if(n == 1){
        ofSetColor(ofColor::white);
    }else if(n == 2){
        ofSetColor(ofColor::yellow);
    }else if(n == 3){
        ofSetColor(ofColor::green);
    }else if(n == 4){
        ofSetColor(ofColor::red);
    }else if(n == 5){
        ofSetColor(ofColor::blue);
    }
    ofDrawCircle(x, y, r);

    float angle1 = ang;
    float angle2 = PI/3+ang;
    float angle3 = PI + ang;
    float angle4 = 2*PI/3+ang;
    float angle5 = 4*PI/3+ang;
    float angle6 = 5 * PI / 3 + ang;

    float angles[] = {angle1, angle2, angle3, angle4, angle5, angle6};

    for(float angle : angles){
        ofSetColor(243 - pow(3,n), 450 / n, 5 * pow(2,n));
        draw(x + r * cos(angle), y + r * sin(angle), delta, ang, n-1);
    }
}