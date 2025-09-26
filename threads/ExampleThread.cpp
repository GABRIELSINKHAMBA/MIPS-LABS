#include <iostream>
#include <thread>
using namespace std;

//create the function to be running in the thread 
void func(){
    cout << "hello from the thread\n";
}

//create the main function 
int main(){
    //create the function 
    thread t(func);

    //call the main thread
    t.join();
    cout << "The main thread has finished running";
}