#include "Triangle.h"

void Triangle::draw(float x, float y, float size, int n){
    if(n == 0){
        return;
    }

    ofPoint a(x, y);
    ofPoint b(x + size, y);
    ofPoint c(x + size / 2, y + ((sqrt(3) * size) / 2));

    ofDrawTriangle(a, b, c);

    ofSetColor(255 / n, 20 * n, 24 * n);
    draw(x, y, size / 2, n - 1);
    ofSetColor(255 / n, 20 * n, 20 * n);
    draw((a.x + b.x) / 2, (a.y + b.y) / 2, n - 1);
    ofSetColor(255 / n, 20 * n, 24 * n);
    draw((c.x + a.x) / 2, (c.y + a.y) / 2, size / 2, n - 1);
}