#include "Rectangle.h"
#include <iostream>
#include <memory>
using namespace std;

int main (){
    //create the share ptr 
    shared_ptr<Rectangle> p1((new Rectangle(4,6)));

    //create weak ptr
    weak_ptr<Rectangle> p2(p1);
    cout <<p1->Area()<<endl;

    //return the number of shared ptr 
    //objects that manages the object
    cout << p1.use_count()<<endl;

    return 0;
}