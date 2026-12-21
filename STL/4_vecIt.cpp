#include <bits/stdc++.h>
using namespace std;


int main(){
    vector<pair<int, int>> xyz = {{2,3}, {5,8}, {10, 12}};

    vector<pair<int,int>> :: iterator it;
    // for(it = xyz.begin(); it != xyz.end(); ++it)
    // cout << it->first << " , " << it->second << endl;

    for(auto &a : xyz){
        cout << a.first << " , " << endl;
    }
    return 0;

}
