#include<iostream>
#include "rectangle.h"
using namespace std;

int main(){

    rectangle r1(5,9);
    rectangle r2(2,3);
    rectangle r3 = r1 + r2;

    if(r1 == r2){
        cout << "The same" << endl;
    }else {
        cout << "Different" << endl;
    }

    r1.output();

    cout << r1.getwidth() << "by" << r1.getlength() << endl;

    r2.output();

    cout << r2.getwidth() << "by" << r2.getlength() << endl;

    r3.output();

    cout << r3.getwidth() << "by" << r3.getlength() << endl;

    return 0;
}