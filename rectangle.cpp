#include "rectangle.h"
#include <iostream>
using namespace std;

rectangle::rectangle() {
    width =1;
    length =1;
}

rectangle::rectangle(int newwidth){
    width = newwidth;
    length = 1;
}

rectangle::rectangle(int newwidth, int newlength){
    width = newwidth;
    length = newlength;
}

void rectangle::setwidth (int newwidth){   //Assigns value to width
    width = newwidth;
}

void rectangle::setlength (int newlength){
    length = newlength;
}

int rectangle::getwidth() {
    return width;
}

int rectangle::getlength() {
    return length;
}

rectangle operator + (rectangle r1, rectangle r2){
    rectangle r3;
    r3.setlength(r1.length + r2.length);
    r3.setwidth(r1.width + r2.width);
    return r3;
}

bool operator == (rectangle r1, rectangle r2){
    if(r1.width == r2.width && r1.length == r2.length){
        return true;
    } else {
        return false;
    }
}


void rectangle::output(){
    for(int i=0; i<length; i++){
        for(int j=0; j<width; j++){
            cout << "*";
        }
        cout << endl;
    }
}