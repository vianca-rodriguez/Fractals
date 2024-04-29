#include "Tree.h"

void Tree::draw(float x, float y, int n, float lenght, float rad){
    if(n==0) return;
    float x2 = x + length * cos(rad);
    float y2 = y + length * sin(rad);

    ofDrawLine(x, y, x2, y2);
    ofSetColor(255 - 15 * n, 17 * n, 255 / n);
    draw(x2, y2, n-1, 0.7 * length, rad + 0.2 * PI);
    ofSetColor(255 - 15 * n, 17 * n, 255 / n);
    draw(x2, y2, n-1, 0.7 * length, rad - 0.2 * PI);
}