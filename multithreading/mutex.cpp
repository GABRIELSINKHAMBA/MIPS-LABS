#include <iostream>
#include <thread>
#include <mutex>
using namespace std;

//create the mutex objet 
mutex mtx;
//create the share resource 
int number = 0;
//create the function to increment the number 
void increment(){
    //lock the function for one thread at a time 
    mtx.lock();
    for(int i = 0; i < 1000000; i++){
        number++;
    }
    //unlock the function
    mtx.unlock();
}
//create the main function 
int main(){
    //create the threads to increment the number 
    thread t1(increment);
    thread t2(increment);

    //make the thread to run at the same time 
    if(t1.joinable()){
        t1.join();
    }
     if(t2.joinable()){
        t2.join();
    }
    //print the number after all the threads execution 
    cout << "the result of the number after all the threads run is "<< number<<endl;
}
