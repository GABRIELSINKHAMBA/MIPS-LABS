#include <iostream>
#include <typeinfo>
using namespace std;

int main(){
    /*using auto to avoid explicitly 
    defining the data type*/
    auto x = 4;
    auto y = 3.75;
    auto z = 3.37f;
    auto c = 'a';
    auto ptr = &x;

    //pointer to pointer 
    auto pptr = &ptr;
    cout << typeid(x).name()<<endl;
    cout << typeid(y).name()<<endl;
    cout << typeid(z).name()<<endl;
    cout << typeid(c).name()<<endl;
    cout << typeid(ptr).name()<<endl;
    cout << typeid(pptr).name()<<endl;

    return 0;
}