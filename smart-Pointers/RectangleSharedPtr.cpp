#include <iostream>
#include "Rectangle.h"
#include <memory>
using namespace std;

int mai(){
    //create the ptr 
    shared_ptr<Rectangle> p1(new Rectangle(4,5));
    cout << p1->Area()<<endl;

    //create shared ptr 
    shared_ptr<Rectangle> p2;
    //now p1 and p2 are referencing to the same resource 
     p2 = p1;
     cout << p1->Area()<<endl;
     cout << p2->Area()<<endl;
     cout << p1.use_count()<<endl;

     return 0;
}
