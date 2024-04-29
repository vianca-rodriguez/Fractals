#pragma once

#include "../Fractal.h"

class Tree : public AbstractFractal {
    protected:
    string name;
    int x;
    int y;
    float length;
    double rad;

    public:
    Tree(string name, double level, int x, int y, float length, double rad): AbstractFractal(name, level){
        name = "Tree";
        this->x = x;
        this->y = y;
        this->length = length;
        this->rad = rad;
    }
    Tree() : AbstractFractal(){
        name = "Tree";
        this->x= 0;
        this->y = 0;
        this->length = 1;
        this->rad = 1;
    }
    void draw(float x, float y, int n, float length, float rad);

    void draw() override{
        draw(this->x, this->y, this->level, this->length, this->rad);
    }

    void drawMode2(float x, float y, int n, float length, float rad);
};