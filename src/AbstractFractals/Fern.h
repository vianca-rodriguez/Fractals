#pragma once

#include "../Fractal.h"

class Fern : public AbstractFractal {
    protected:
    string name;
    float x;
    float y;
    public:
    Fern(string name, double level, float x, float y) : AbstractFractal(name, level){
        name = "Fern";
        this->x = x;
        this->y = y;
    }

    Fern() : AbstractFractal(){
        name = "Fern";
        this->x = 0;
        this->y = 0;
    }
    void draw(float x, float y, double n);
    void draw() override{
        draw(this->x, this->y, this->level * 1000);
    }
     void drawMode4(float x, float y, float n, int level);
};