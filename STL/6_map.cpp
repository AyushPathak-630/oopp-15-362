#include <bits/stdc++.h>
using namespace std;


void print(map<int, string> &m){
    cout << "size: " << m.size() << "\n";
    for(auto &i : m){
        cout << i.first << " : " << i.second << endl;
    }
}

int main(){
    map<int, string> m;
    m[1] = "abc";
    m[2] = "hii";
    m[3] = "hello";
    m[4] = "xyz";
    m.insert({0, "hello"});
    m[6];
    m.insert(make_pair(8, "bye"));
    print(m);
    cout << m[-1] << endl;
    m[-1] = "minus1";
    cout << m[-1] << endl;
    if(m.find(4) != m.end()){
        cout << "4 key present";
    }
    m.erase(2); // if key is available
    //m.erase(iterator)
    return 0;

}