#include <iostream>
#include <thread>
using namespace std;
//create a shared resource 
int number = 0;

//create a function to increment the number 
void increment(){
    for(int i = 0; i <= 1000000; i++){
        number++;
    }
}

int main(){
    //create the thread 1 nd thread 2 to increment the number 
    thread t1(increment);
    thread t2(increment);
    //start the thread at the same time 
    if(t1.joinable()){
        t1.join();
    }

    if(t2.joinable()){
        t2.join();
    }

    cout <<"the value of the number is "<<number<<endl;
    return 0;
}
