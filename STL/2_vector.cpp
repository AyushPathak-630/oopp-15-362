#include <bits/stdc++.h>
using namespace std;

// int main(){
//     vector<int> v(5, 0);

//     for(int i = 0; i < 5; i++){
//         cout << v[i] << endl;
//     }
// }

void printV(vector<int> v){
    cout << "Size: " << v.size() << endl;
    for(int i = 0; i < v.size(); i++){
        cout << v[i] << " ";
    }
    cout << endl;
}

int main(){
    int n; 
    cin >> n;
    vector<int> v(n);
    
    // vector<datatype> name(size); // default value is zero
    vector<int> v1(5);
    printV(v1);
    return 0;
}
