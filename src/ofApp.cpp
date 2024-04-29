#include "ofApp.h"
#include "Fractal3D.h"

//--------------------------------------------------------------
void ofApp::setup() {
    cam.setUpAxis({0,0,1});
    cam.setDistance(200);
    text.load("Fonts/fractalFont.otf",40);
    dataText.load("Fonts/fractalFont.otf",15);
}

//--------------------------------------------------------------
void ofApp::update() {
    if (isAnimating) {
        animationFrameCount++;

        if (animationFrameCount % animationSpeed == 0) {
            switch (mode) {
                case '1':
                    if (isIncreasing && circleLevel < 5) {
                        circleLevel++;
                    }
                    else if (!isIncreasing && circleLevel > 1) {
                        circleLevel--;
                    }
                    else if (circleLevel == 5) {
                        isIncreasing = false;
                        circleLevel--;
                    }
                    else if (circleLevel == 1) {
                        isIncreasing = true;
                        circleLevel++;
                    }
                    break;
                case '2':
                    if (isIncreasing && treeLevel < 15) {
                        treeLevel++;
                    }
                    else if (!isIncreasing && treeLevel > 1) {
                        treeLevel--;
                    }
                    else if (treeLevel == 15) {
                        isIncreasing = false;
                        treeLevel--;
                    }
                    else if (treeLevel == 1) {
                        isIncreasing = true;
                        treeLevel++;
                    }
                    break;
                case '3':
                    if (isIncreasing && triLevel < 10) {
                        triLevel++;
                    }
                    else if (!isIncreasing && triLevel > 1) {
                        triLevel--;
                    }
                    else if (triLevel == 10) {
                        isIncreasing = false;
                        triLevel--;
                    }
                    else if (triLevel == 1) {
                        isIncreasing = true;
                        triLevel++;
                    }
                    break;
                case '4':
                    if (isIncreasing && fernLevel < 50) {
                        fernLevel++;
                    }
                    else if (!isIncreasing && fernLevel > 5) {
                        fernLevel--;
                    }
                    else if (fernLevel == 50) {
                        isIncreasing = false;
                        fernLevel--;
                    }
                    else if (fernLevel == 5) {
                        isIncreasing = true;
                        fernLevel++;
                    }
                    break;
                case '5':
                    if (isIncreasing && snow.snowlevel < 6) {
                        snow.snowlevel++;
                    }
                    else if (!isIncreasing && snow.snowlevel > 1) {
                        snow.snowlevel--;
                    }
                    else if (snow.snowlevel == 6) {
                        isIncreasing = false;
                        snow.snowlevel--;
                    }
                    else if (snow.snowlevel == 1) {
                        isIncreasing = true;
                        snow.snowlevel++;
                    }
                    break;
                case '6':
                    if (isIncreasing && fractalLevel < 9) {
                        fractalLevel++;
                    }
                    else if (!isIncreasing && fractalLevel > 0) {
                        fractalLevel--;
                    }
                    else if (fractalLevel == 9) {
                        isIncreasing = false;
                        fractalLevel--;
                    }
                    else if (fractalLevel == 0) {
                        isIncreasing = true;
                        fractalLevel++;
                    }
                    break;
                case '7':
                    if (isIncreasing && newLevel < 6) {
                        newLevel++;
                    }
                    else if (!isIncreasing && newLevel > 0) {
                        newLevel--;
                    }
                    else if (newLevel == 6) {
                        isIncreasing = false;
                        newLevel--;
                    }
                    else if (newLevel == 0) {
                        isIncreasing = true;
                        newLevel++;
                    }
                    break;
            }
        }
    }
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
        dataText.drawString("7. New Fractal Level: " + to_string(newLevel),25,440);
    }

    ofNoFill();
    switch (mode) {
    case '1': {
        // Circle
        text.drawString("Circle Fractal",25,60);
        float r = 0.31 * ofGetHeight();
        angle += 0.01;
        drawMode1(ofGetWidth() / 2, ofGetHeight() / 2, r, circleLevel);
    } break;
    case '2': {
        // Tree
        text.drawString("Tree Fractal",25,60);
        float length = 0.31 * ofGetHeight();
        drawMode2(ofGetWidth() / 2, ofGetHeight() - 20, treeLevel, length, 1.5 * PI);
    } break;
    case '3': {
        // Sierpinski Triangle
        text.drawString("Sierpinski Triangle",25,60);
        float size = 0.88 * ofGetHeight();
        drawMode3((ofGetWidth() - size) / 2, ofGetHeight() / 2 - 0.4 * size, size, triLevel);
    } break;
    case '4': {
        // Barnsley Fern
        text.drawString("Barnsley Fern",25,60);
        drawMode4(0, 0, fernLevel * 1000, fernLevel);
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
    case '7': {
        //New Fractal
        text.drawString("New Fractal",25,60);
        drawMode5(ofGetWidth() / 2, ofGetHeight() / 2, 500, newLevel);
    }   break;
    }
}

void ofApp::drawMode1(float x, float y, float r, int n) {
    if (n == 0) return;

    int delta = r * 0.35;

    if(n == 1){
        ofSetColor(ofColor::white);
    }
    else if (n == 2){
        ofSetColor(ofColor::yellow);
    }
    else if (n == 3){
        ofSetColor(ofColor::green);
    }
    else if (n == 4){
        ofSetColor(ofColor::red);
    }
    else if (n == 5){
        ofSetColor(ofColor::blue);
    }

    ofDrawCircle(x, y, r);
    

    float angle1 = angle;
    float angle2 = PI / 3 + angle;
    float angle3 = PI + angle;
    float angle4 = 2 * PI / 3 + angle;
    float angle5 = 4 * PI / 3 + angle;
    float angle6 = 5 * PI / 3 + angle;
    drawMode1(x + r * cos(angle1), y + r * sin(angle1), delta, n - 1);
    drawMode1(x + r * cos(angle2), y + r * sin(angle2), delta, n - 1);
    drawMode1(x + r * cos(angle3), y + r * sin(angle3), delta, n - 1);
    drawMode1(x + r * cos(angle4), y + r * sin(angle4), delta, n - 1);
    drawMode1(x + r * cos(angle5), y + r * sin(angle5), delta, n - 1);
    drawMode1(x + r * cos(angle6), y + r * sin(angle6), delta, n - 1);
}

void ofApp::drawMode2(float x, float y, int n, float length, float rad) {
    if (n == 0) return;

    float x2 = x + length * cos(rad);
    float y2 = y + length * sin(rad);

    if(n == 1){
        ofSetColor(ofColor::white);
    }
    else if (n == 2){
        ofSetColor(ofColor::lightGreen);
    }
    else if (n == 3){
        ofSetColor(ofColor::green);
    }
    else if (n == 4){
        ofSetColor(ofColor::yellow);
    }
    else if (n == 5){
        ofSetColor(ofColor::yellowGreen);
    }
    else if (n == 6){
        ofSetColor(ofColor::greenYellow);
    }
    else if (n == 7){
        ofSetColor(ofColor::green);
    }
    else if (n == 8){
        ofSetColor(ofColor::paleGreen);
    }
    else if (n == 9){
        ofSetColor(ofColor::limeGreen);
    }
    else if (n == 10){
        ofSetColor(ofColor::seaGreen);
    }
    else if (n == 11){
        ofSetColor(ofColor::forestGreen);
    }
    else if (n == 12){
        ofSetColor(ofColor::lawnGreen);
    }
    else if (n == 13){
        ofSetColor(ofColor::darkSeaGreen);
    }
    else if (n == 14){
        ofSetColor(ofColor::darkGreen);
    }
    else if (n == 15){
        ofSetColor(ofColor::darkOliveGreen);
    }

    ofDrawLine(x, y, x2, y2);

    drawMode2(x2, y2, n - 1, 0.7 * length, rad + 0.2 * PI);
    drawMode2(x2, y2, n - 1, 0.7 * length, rad - 0.2 * PI);
}

void ofApp::drawMode3(float x, float y, float size, int n) {
    if (n == 0) {
        return;
    }

    ofPoint a(x, y);
    ofPoint b(x + size, y);
    ofPoint c(x + size / 2, y + ((sqrt(3) * size) / 2));

    if(n == 1){
        ofSetColor(ofColor::white);
    }
    else if (n == 2){
        ofSetColor(ofColor::lightYellow);
    }
    else if (n == 3){
        ofSetColor(ofColor::yellow);
    }
    else if (n == 4){
        ofSetColor(ofColor::yellowGreen);
    }
    else if (n == 5){
        ofSetColor(ofColor::greenYellow);
    }
    else if (n == 6){
        ofSetColor(ofColor::green);
    }
    else if (n == 7){
        ofSetColor(ofColor::lightGreen);
    }
    else if (n == 8){
        ofSetColor(ofColor::lightSkyBlue);
    }
    else if (n == 9){
        ofSetColor(ofColor::skyBlue);
    }
    else if (n == 10){
        ofSetColor(ofColor::royalBlue);
    }

    ofDrawTriangle(a, b, c);

    drawMode3(x, y, size / 2, n - 1);
    drawMode3((a.x + b.x) / 2, (a.y + b.y) / 2, size / 2, n - 1);
}

void ofApp::drawMode4(float x, float y, float n, int level) {
    if (n == 0) return;

    float r = ofRandom(1);

    float px = ofMap(x, -2.1820, 2.6558, 0, ofGetWidth());
    float py = ofMap(y, 0, 9.9983, ofGetHeight(), 0);

    ofFill();

    vector<ofColor> colors = {
        ofColor::green,    
        ofColor::red,    
        ofColor::blue,    
        ofColor::yellow,  
        ofColor::violet, 
    };
    int colorIndex = level % colors.size();
    ofSetColor(colors[colorIndex]);

    ofDrawCircle(px, py, 0.6);
    ofSetColor(ofColor::white);

    if (r < 0.01)
        drawMode4(0, 0.16 * y, n - 1, level + 1);

    else if (r < 0.86)
        drawMode4(0.85 * x + 0.04 * y, -0.04 * x + 0.85 * y + 1.6, n - 1, level + 1);

    else if (r < 0.93)
        drawMode4(0.2 * x - 0.26 * y, 0.23 * x + 0.22 * y + 1.6, n - 1, level + 1);

    else
        drawMode4(-0.15 * x + 0.28 * y, 0.26 * x + 0.24 * y + 0.44, n - 1, level + 1);
}

void ofApp::drawMode5(float x, float y, float size, int n) {
    if (n == 0) {
        return;
    }

    if(n == 1){
        ofSetColor(ofColor::white);
    }
    else if (n == 2){
        ofSetColor(ofColor::hotPink);
    }
    else if (n == 3){
        ofSetColor(ofColor::turquoise);
    }
    else if (n == 4){
        ofSetColor(ofColor::violet);
    }

    ofDrawBox(size);

    drawMode5(x, y, size / 2, n - 1);
    drawMode5(x, y, size *5, n - 1);
}
//--------------------------------------------------------------
void ofApp::keyPressed(int key) {
    if (key >= '1' && key <= '7'){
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
        if(mode == '7' && newLevel < 6){
            newLevel += 1;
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
        if(mode == '7' && newLevel > 0){
            newLevel -= 1;
        }
    }
    if (key == 'd'){
        d = !d;
    }
    if (key == ' ') {
        isAnimating = !isAnimating;
        animationFrameCount = 0;

        if (isAnimating) {
            switch (mode) {
                case '1':
                    circleLevel = minLevel;
                    break;
                case '2':
                    treeLevel = 1;
                    break;
                case '3':
                    triLevel = 1;
                    break;
                case '4':
                    fernLevel = 5;
                    break;
                case '5':
                    snow.snowlevel = 1;
                    break;
                case '6':
                    fractalLevel = 0;
                    break;
                case '7':
                    newLevel = 0;
                    break;
            }
        }
    }
}

//--------------------------------------------------------------
void ofApp::keyReleased(int key) {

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