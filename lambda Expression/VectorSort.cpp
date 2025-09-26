#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main(){
    vector<int> v = {5,1,2,38,2};

    //sort by the descending order 
    sort(v.begin(),v.end(),[](const int& a, const int& b){
        return a > b;
    });

    for(int x : v)
    cout << x << " ";

    return 0;
}