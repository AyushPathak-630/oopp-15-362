#include <bits/stdc++.h>
using namespace std;

int main(){
    vector<int> num = {10, 20, 30, 40, 50};
    vector<int> ::iterator it;
    it = num.begin();
    // cout << *it << endl;
    // it++;
    // cout <<*it<< endl;
    for(;; it++){
        if(it == num.end()){
            break;
        }
        cout << *it << " ";
    }
    return 0;
}