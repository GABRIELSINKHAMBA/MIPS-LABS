#include <iostream>
#include <typeinfo>
using namespace std;

//declare and define the function 
int fun1(){
    return 10;
}

char fun2(){
    return 'g';
}
//crate the main function 
int main(){
    //data type of x is same as the return type of fun()
    //data type of fun2 is the same as return type of fun2()
    decltype(fun1()) x;
    decltype(fun2()) y;

    cout << typeid(x).name()<<endl;
    cout << typeid(y).name()<<endl;

    int z = 5;
    //j will be of the type int: data type of z 
    decltype(z) j= z+5;
    cout << typeid(j).name();
}