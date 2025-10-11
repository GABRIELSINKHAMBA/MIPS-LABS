#include <iostream>
#include <thread>
using namespace std;

int main(){
    int n=3;
    //create the thread and add the lambda expression as the callable
    thread t1([] (int n){
        cout << n; 
    }, n);
    //wait for the thread to finish
    t1.join();
}