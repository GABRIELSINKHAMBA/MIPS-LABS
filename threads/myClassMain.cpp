#include "myClass.h"
#include <thread>
#include <iostream>
using namespace std;

int main(){
    //member functions require the object 
    MyClass obj;
    //using them  onto the threads 
    thread t1(&MyClass::f1,&obj,4);
    //wait for the thread to finish
    t1.join();

    // /static member can be callled without an object
    thread t2(&MyClass::f2, 7);
    //wait for the thread to finish
    t2.join();
}