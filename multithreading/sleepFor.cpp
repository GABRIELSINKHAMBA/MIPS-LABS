#include <iostream>
#include <thread>
#include <chrono>
using namespace std;
 
int main(){
    //dissplay the line of the code 
    cout << "first line of the  code"<<endl;

    //halt the program for 10 seconds 
    std::this_thread::sleep_for(10000ms);

    cout << "second line ....."<<endl;

    return 0;
}