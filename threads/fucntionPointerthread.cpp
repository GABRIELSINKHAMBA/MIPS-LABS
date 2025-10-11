#include <iostream>
#include <thread>
using namespace std;


//create the function to be run on the thread
void func(int n){
    cout << n;
}

int main(){
    //pass the function in the thread
    thread t2(func,3);
    //wait for the thread to finish
    t2.join();
}