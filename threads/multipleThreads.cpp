#include <iostream>
#include <thread>
#include <chrono>
using namespace std;

//create the function that will be running into the threads 
void task1(){
    cout << "thread 1 is running. ID: "<<this_thread::get_id()<<endl;
}
void task2(){
    cout << "thread 2 is running. ID: "<<this_thread::get_id()<<endl;
}

//create the main function 
int main(){
    //call the function into the threads 
    thread t1(task1);
    thread t2(task2);

    //print the  ids in thread 1 and thread 2
    cout << "The id of threads 1 is "<<t1.get_id();
    cout << "The id of threads 1 is "<<t2.get_id();

    //join t1 
    if(t1.joinable()){
        t1.join();
    }
    //detach the t2
    if(t2.joinable()){
        t2.detach();
    }

cout << "The main thread is sleeping for a second..\n ";

    return 0;
}
