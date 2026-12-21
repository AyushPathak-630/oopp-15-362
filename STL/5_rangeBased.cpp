#include <bits/stdc++.h>
using namespace std;

int main(){
    vector<int> nums = {12, 33, 40, 6, 7, 9, 12, 34};
    //for(int  a: nums){ // it copies, means if you change the value here, then it will not reflect in the vector
    for(auto &i: nums){
        cout << i << " , ";
    }
    cout << endl;

    // C++14 : auto

    auto xy = 10;
    cout << xy << endl;

    for(auto i : nums){
        cout << i << " ";
    }
    return 0;
}