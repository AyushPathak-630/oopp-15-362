#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> marks = {85, 72, 90, 68, 95};

    cout << "Student Marks: ";

    for (auto mark : marks){
        cout << mark << " ";
    }
    
    cout << "\n\nUsing range-based for loop:\n";
    for (auto x : marks){
        cout << "Mark = " << x << endl;
    }

    return 0;
}