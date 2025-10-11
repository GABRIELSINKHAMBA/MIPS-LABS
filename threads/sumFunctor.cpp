#include "sumFunctor.h"
#include <iostream>
using namespace std;

//implement the class 
SumFactor::SumFactor(int a){
    n=a;
}
void SumFactor::operator()() const{
    cout << n;
}