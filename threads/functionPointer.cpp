#include <iostream>
#include <thread>
using namespace std;

//create the function to be run by the thread 
void func(int n){
    cout << n;
}

//cerate the main function 
int main(){
    //create thread that runs the function func
    thread t(func,4);

    //wait for the thread to finish 
    t.join();
    return 0;
}