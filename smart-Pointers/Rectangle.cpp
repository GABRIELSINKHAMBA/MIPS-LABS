#include "Rectangle.h"
#include <iostream>
using namespace std;

Rectangle::Rectangle(int l, int b){
    length = l;
    breadth = b;
}
//get the area  of the rectangle 
int Rectangle::Area(){
    return length * breadth;
}