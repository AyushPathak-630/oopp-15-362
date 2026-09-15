#include <iostream>
#include <string>
using namespace std;

class Student {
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
    Student firstStudent;
    Student secondStudent;

    cout << "Enter details for the first student:\n";
    firstStudent.input();

    cout << "\nEnter details for the second student:\n";
    secondStudent.input();

    cout << "\nFirst student:\n";
    firstStudent.show();
    cout << "\nSecond student:\n";
    secondStudent.show();

    return 0;
}
