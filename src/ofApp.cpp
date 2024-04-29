#include "ofApp.h"
#include "Fractal3D.h"
#include "CircleFractal.h"
#include "Tree.h"
#include "Triangle.h"
#include "Fern.h"
#include "SnowFlake.h"
#include <math.h>


//--------------------------------------------------------------
void ofApp::setup() {
    cam.setUpAxis({0,0,1});
    cam.setDistance(200);
    text.load("Fonts/fractalFont.otf",40);
    dataText.load("Fonts/fractalFont.otf",15);

    fractals.push_back(circle);
    fractals.push_back(tree);
    fractals.push_back(triangle);
    fractals.push_back(fern);
}

//--------------------------------------------------------------
void ofApp::update() {
}

//--------------------------------------------------------------
void ofApp::draw() {
    ofBackgroundGradient(ofColor(65), ofColor(0), OF_GRADIENT_BAR);
    dataText.drawString("Press Right Arrow to level up the Recursion",1050,40);
    dataText.drawString("Press Left Arrow to level down the Recursion",1050,80);

    if(d){
        dataText.drawString("1. Circle Level: " + to_string(circleLevel),25,200);
        dataText.drawString("2. Tree Level: " + to_string(treeLevel),25,240);
        dataText.drawString("3. Triangle Level: " + to_string(triLevel),25,280);
        dataText.drawString("4. Barnsley Level: " + to_string(fernLevel),25,320);
        dataText.drawString("5. Snowflake Level: " + to_string(snow.snowlevel),25,360);
        dataText.drawString("6. 3D Fractal Level: " + to_string(fractalLevel),25,400);
    }

    if(animate){
        Animate();
    }

    ofNoFill();
    switch (mode) {
    case '1': {
        // Circle
        text.drawString("Circle Fractal",25,60);
        float r = 0.31 * ofGetHeight();
        angle += 0.01;
        fractals[(int)mode] = new Circle("Circle", circleLevel, ofGetWidth() / 2, ofGetHeight() / 2, r, angle);
        fractals[(int)mode]->draw();
    } break;
    case '2': {
        // Tree
        text.drawString("Tree Fractal",25,60);
        float length = 0.31 * ofGetHeight();
        fractals[(int)mode] = new Tree("Tree", treeLevel, ofGetWidth() / 2, ofGetHeight() - 20, length, 1.5 * PI);
        fractals[(int)mode]->draw();
        fractals[(int)mode] = new Tree("Tree", treeLevel, ofGetWidth() / 5.9, ofGetHeight() - 20, length/3.5, 1.5 * PI);
        fractals[(int)mode]->draw();
        fractals[(int)mode] = new Tree("Tree", treeLevel, ofGetWidth() / 1.2, ofGetHeight() - 20, length/3.5, 1.5 * PI);
        fractals[(int)mode]->draw();
    } break;
    case '3': {
        // Sierpinski Triangle
        text.drawString("Sierpinski Triangle",25,60);
        float size = 0.88 * ofGetHeight();
        fractals[(int)mode] = new Triangle("Triangle", triangleLevel, (ofGetWidth() - size) / 2, ofGetHeight() / 2 - 0.4 * size, size);
        fractals[(int)mode]->draw();
    } break;
    case '4': {
        // Barnsley Fern
        text.drawString("Barnsley Fern",25,60);
        fractals[(int)mode] = new Fern("Fern", barnsleyLevel, 0, 0);
        fractals[(int)mode]->draw();
    }    break;
    case '5': {
        // Koch SnowFlake
        text.drawString("Koch SnowFlake",25,60);
        snow.draw();
    }   break;
    case '6': {
        //3d Fractal
        text.drawString("3d Fractal",25,60);
        Fractal3D(&cam).draw(map<string, float> {{"n", fractalLevel}, {"scale", 100}});
    }   break;
    }
}
//--------------------------------------------------------------
void ofApp::keyPressed(int key) {
    if (key >= '1' && key <= '6'){
        mode = key;
    }
    if(key == OF_KEY_RIGHT){
        if(mode == '1' && circleLevel < 5){
            circleLevel += 1;
        }
        if(mode == '2' && treeLevel < 15){
            treeLevel += 1;
        }
        if(mode == '3' && triLevel < 10){
            triLevel += 1;
        }
        if(mode == '4' && fernLevel < 50){
            fernLevel += 1;
        }
        if(mode == '5' && snow.snowlevel < 6){
            snow.snowlevel += 1;
        }
        if(mode == '6' && fractalLevel < 9){
            fractalLevel += 1;
        }
    }
    if(key == OF_KEY_LEFT){
        if(mode == '1' && circleLevel > 1){
            circleLevel -= 1;
        }
        if(mode == '2' && treeLevel > 1){
            treeLevel -= 1;
        }
        if(mode == '3' && triLevel > 1){
            triLevel -= 1;
        }
        if(mode == '4' && fernLevel > 5){
            fernLevel -= 1;
        }
        if(mode == '5' && snow.snowlevel > 1){
            snow.snowlevel -= 1;
        }
        if(mode == '6' && fractalLevel > 0){
            fractalLevel -= 1;
        }
    }
    if (key == 'd'){
        d = !d;
    }
    if(key == ' ') {
        circleLevel = 1;
        treeLevel = 1;
        triangleLevel = 1;
        barnsleyLevel = 5;
        snowflakeLevel = 1;
        threeDLevel = 0;

        animate = !animate;
    }
}

//--------------------------------------------------------------
void ofApp::keyReleased(int key) {

}
//--------------------------------------------------------------
void ofApp::Animate(){
   animateTimer--;

   if(animateTimer == 0){
    switch(mode){
        case '1':
        circleLevel++;
        if(circleLevel > 5){
            circleLevel = 1;
        }
        break;
        case '2':
        treeLevel++;
        if(treeLevel > 15){
            treeLevel = 1;
        }
        break;
        case '3':
        triangleLevel++;
        if(triangleLevel > 10){
            triangleLevel = 1;
        }
        break;
        case '4':
        barnsleyLevel++;
        if(barnsleyLevel > 50){
            barnsleyLevel = 5;
        }
        break;
        case '5':
        snowflakeLevel++;
        if(snowflakeLevel > 6){
            snowflakeLevel = 1;
        }
        break;
        case '6':
        threeDLevel++;
        if(threeDLevel > 9) {
            threeDLevel = 0;
        }
        break;
    }
    animateTimer = 30;
   } 
}

//--------------------------------------------------------------
void ofApp::mouseMoved(int x, int y) {
}

//--------------------------------------------------------------
void ofApp::mouseDragged(int x, int y, int button) {
}

//--------------------------------------------------------------
void ofApp::mousePressed(int x, int y, int button) {
}

//--------------------------------------------------------------
void ofApp::mouseReleased(int x, int y, int button) {
}

//--------------------------------------------------------------
void ofApp::mouseEntered(int x, int y) {
}

//--------------------------------------------------------------
void ofApp::mouseExited(int x, int y) {
}

//--------------------------------------------------------------
void ofApp::windowResized(int w, int h) {
}

//--------------------------------------------------------------
void ofApp::gotMessage(ofMessage msg) {
}

//--------------------------------------------------------------
void ofApp::dragEvent(ofDragInfo dragInfo) {
}