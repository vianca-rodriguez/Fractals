#pragma once

#include "ofMain.h"
#include <cmath>

class Fractal {
    public: 
    virtual void draw() = 0;
    virtual string getName() = 0;
    virtual double getLevel() = 0;
};

class AbstractFractal : public Fractal {
    protected:
    string name;
    double level;

    public:
    AbstractFractal(string name, double level) {
        this->name = name;
        this->level = level;
    }
    AbstractFractal() {
        this->name = "";
        this->level = 1;
    }
    string getName() override {return this->name;}
    double getLevel() override {return this->level;}

    void drawMode5(float x, float y, float size, int n);
};