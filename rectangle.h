#ifndef RECTANGLE_H
#define RECTANGLE_H

class rectangle {

public:

    rectangle();  //constructors
    rectangle(int newwidth);
    rectangle(int newwidth, int newlength);

    void setwidth(int newwidth);  //Mutators
    void setlength(int newlength); //Mutators
    int getwidth();   //Accessors
    int getlength();  //Accessors


    friend rectangle operator + (rectangle r1, rectangle r2); //Function to add to rectangle together

    friend rectangle operator + (rectangle r1, int num);

    friend bool operator == (rectangle r1, rectangle r2); // Test equality

    friend bool operator < (rectangle r1, rectangle r2); 

    // Can't do cuz Minus sign already defined
    //friend bool operator -(int x, int y);  
    //friend bool operator -(rectangle r1, rectangle r2, rectangle r3);  

    void output();

private:
    int width;
    int length;

};




#endif //RECTANGLE_H