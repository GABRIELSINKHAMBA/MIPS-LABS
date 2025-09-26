#include <iostream>
#include <thread>

using namespace std;


int main(){
    int n = 3;

    //create the function with lambda expression 
    thread t([](int n){
        cout << n;
    },n);

    //wait for the thread to complete
    t.join();
    return 0;
}