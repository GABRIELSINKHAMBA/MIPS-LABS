#include <iostream>
#include <thread>
#include <mutex>
using namespace std;

//create the shared_data 
int shared_data = 0;
//create the mutex
mutex mtx;
//create the function
void incrementor(){
    lock_guard<mutex> lock(mtx);
    //crtical section 
    for(int i = 0; i < 10000; i++)
        shared_data++;
        //automatically unlocked
}
//main function
int main(){
    //create two thread that will increment the numbers 
    thread t1(incrementor);
    thread t2(incrementor);

    //make start the same time
    if(t1.joinable())
        t1.join();

    if(t2.joinable())
        t2.join();

    //print the value  of the number after all threads executes
    cout << "the value of the number after t1 and t2 executes is "<<shared_data<<endl;
    
}
