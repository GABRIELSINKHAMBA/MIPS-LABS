#include <iostream>
#include <vector>
using namespace std;

//declare and define a function
void print(vector<int> V){
    //create the for each loop to copy the values from the V into the X and display them 
    for(auto x: V)cout << x << " "<<endl;
    cout << endl;
}

//create the main function 
int main(){
    //call the vector 
    vector<int> v1,v2;
    //capture v1 abd v2 by the reference 
    auto byref = [&](int m){
        v1.push_back(m);
        v2.push_back(m);
    };
    //capture v1 and v2 by the value instead of the reference 
    auto byValuue = [&](int m){
        v1.push_back(m);
        v2.push_back(m);
    };
    //capture v1 by reference and capture v2 by the reference
    auto mixed = [&v1,&v2](int m){
        v1.push_back(m);
        v1.push_back(m);
    };

    //push 20 into both v1 and v2
    byref(20);
    //push 234 in both v1 and v2 
    byValuue(234);
    //push 10 in both v1 and v2 
    mixed(10);

    print(v1);
    print(v2);

    return 0;
}