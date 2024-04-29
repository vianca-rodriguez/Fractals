#pragma once

#include "ofMain.h"
#include "Fractal.h"

class Circle : public AbstractFractal {
    protected:
    string name;
    float x;
    float y;
    float r;
    float angle;

    public:
    Circle(string name, double level, float x, float y, float r, float angle) : AbstractFractal(name, level){
        this->name = name;
        this->x = x;
        this->y = y;
        this->r = r;
        this->angle = angle;
    }

    Circle() : AbstractFractal(){
        this->name = name;
        this->x = 0;
        this->y = 0;
        this->r = 1;
        this-> angle = 0;
    }
    void draw(float x, float y, float r, float angle, double n);
    void draw() override{
        draw(this->x, this->y, this->r, this->angle, this->level);
    }
};