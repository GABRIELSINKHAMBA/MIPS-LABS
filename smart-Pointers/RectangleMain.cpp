#include "Rectangle.h"
#include <iostream>
#include <memory>
using namespace std;

int main(){
    //create the unique pointer 
    unique_ptr<Rectangle> p1(new Rectangle(4,5));
    cout << p1->Area()<<endl;

    //cerate the unique pointer two 
    unique_ptr<Rectangle> p2;

    //copy the address of the p1 into p2 
    p2 = move(p1);
    cout << p2->Area();
    
}