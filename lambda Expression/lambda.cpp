#include <iostream>
using namespace std;

//create the main function 
int main(){
    //create the lamda expression 
    auto res= [](int x){
        return x+x;
    };
    //now call the function 
    cout << res(5)<<endl;
}