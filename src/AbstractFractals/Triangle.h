#pragma once

#include "../Fractal.h"

class Triangle : public AbstractFractal {
    protected:
    string name;
    int x;
    int y;
    float size;

    public:

    Triangle(string name, double level, int x, int y, float size) : AbstractFractal(name, level){
        name = "Triangle";
        this->x = x;
        this->y = y;
        this->size = size;
    }
    Triangle() : AbstractFractal() {
        name = "Triangle";
        this->x = 0;
        this->y = 0;
        this->size = 1;
    }

    void draw(float x, float y, float size, int n);

    void draw() override {
        draw(this->x, this->y, this->size, this->level);
    }
     void drawMode3(float x, float y, float size, int n);
};