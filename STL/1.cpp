#include <bits/stdc++.h>
using namespace std;

int main(){
    pair<int, int> p1 = make_pair(23, 54);
    pair<int, string> p2 = {23, "means"};
    //cout << p1 << endl;
    cout << p1.first << endl;
    cout << p1.second << endl;

    //cout << p2 << endl;
    cout << p2.first << endl;
    cout << p2.second << endl;

    pair<string, int> marks[10];
    marks[0] = {"ravish", 45};
    marks[1] = {"avish", 48};
    marks[2] = {"helina", 5};
    swap(marks[1], marks[2]);

    for(int i = 0; i < 3; i++){
        cout << marks[i].first<<" :" << marks[i].second << endl;
    }

    return 0;
}