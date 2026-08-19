#include <iostream>
using namespace std;

class Student {
    int roll;

public:
    Student() {
        roll = 0;
        cout << "Default constructor called\n";
    }

    Student(int r) {
        roll = r;
        cout << "Parameterized constructor called\n";
    }

    Student(const Student &s) {
        roll = s.roll;
        cout << "Copy constructor called\n";
    }

    void display() {
        cout << "Roll No: " << roll << endl;
    }

    ~Student() {
        cout << "Destructor called for Roll No: " << roll << endl;
    }
};

int main() {
    Student s1;
    Student s2(101);
    Student s3 = s2;

    cout << "\nStudent details:\n";
    s1.display();
    s2.display();
    s3.display();

    return 0;
}