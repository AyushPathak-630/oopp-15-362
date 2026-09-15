#include <iostream>
#include <string>
using namespace std;

class Student {
private:
    string name;
    int roll;
    string branch;

public:
    void input() {
        cout << "Name: ";
        getline(cin >> ws, name);
        cout << "Roll number: ";
        cin >> roll;
        cout << "Branch: ";
        getline(cin >> ws, branch);
    }

    void show() const {
        cout << "Name: " << name << '\n';
        cout << "Roll number: " << roll << '\n';
        cout << "Branch: " << branch << '\n';
    }
};

int main() {
    Student students[2];

    for (int i = 0; i < 2; ++i) {
        cout << "Enter details for student " << i + 1 << ":\n";
        students[i].input();
    }

    cout << "\nStudent details:\n";
    for (int i = 0; i < 2; ++i) {
        cout << "\nStudent " << i + 1 << "\n";
        students[i].show();
    }

    return 0;
}
