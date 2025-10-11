#include <iostream>
#include <thread>
#include "sumFunctor.h"
using namespace std;

int main(){
    //use the functor into the thread
    thread t(SumFactor(3));

    //wait for the main threads to run
    t.join();
    cout << "\nthe main thread has finished executing"<<endl;
}