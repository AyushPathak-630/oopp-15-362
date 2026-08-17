#include <iostream>
#include <string>
#include <vector>
using namespace std;

class Student {
private:
    int rollNumber;
    string name;
    string branch;
    float marks;

public:
    Student() : rollNumber(0), name(""), branch(""), marks(0.0f) {}

    Student(int r, string n, string b, float m) {
        rollNumber = r;
        name = n;
        branch = b;
        marks = m;
    }

    void setStudent(int r, string n, string b, float m) {
        rollNumber = r;
        name = n;
        branch = b;
        marks = m;
    }

    int getRollNumber() const {
        return rollNumber;
    }

    string getName() const {
        return name;
    }

    string getBranch() const {
        return branch;
    }

    float getMarks() const {
        return marks;
    }

    void display() const {
        cout << "Roll No.: " << rollNumber << endl;
        cout << "Name: " << name << endl;
        cout << "Branch: " << branch << endl;
        cout << "Marks: " << marks << endl;
    }
};

class StudentRecordSystem {
private:
    vector<Student> records;

public:
    void addStudent() {
        int roll;
        string name, branch;
        float marks;

        cout << "Enter Roll Number: ";
        cin >> roll;
        cout << "Enter Name: ";
        cin.ignore();
        getline(cin, name);
        cout << "Enter Branch: ";
        getline(cin, branch);
        cout << "Enter Marks: ";
        cin >> marks;

        Student s(roll, name, branch, marks);
        records.push_back(s);
        cout << "Student record added successfully!\n";
    }

    void displayAllStudents() const {
        if (records.empty()) {
            cout << "No student records found.\n";
            return;
        }

        cout << "\nStudent Records:\n";
        for (const auto &s : records) {
            s.display();
            cout << "----------------------\n";
        }
    }

    void searchStudentByRoll() const {
        if (records.empty()) {
            cout << "No student records found.\n";
            return;
        }

        int roll;
        cout << "Enter Roll Number to search: ";
        cin >> roll;

        bool found = false;
        for (const auto &s : records) {
            if (s.getRollNumber() == roll) {
                cout << "\nStudent Found:\n";
                s.display();
                found = true;
                break;
            }
        }

        if (!found) {
            cout << "Student with roll number " << roll << " not found.\n";
        }
    }

    void deleteStudent() {
        if (records.empty()) {
            cout << "No student records found.\n";
            return;
        }

        int roll;
        cout << "Enter Roll Number to delete: ";
        cin >> roll;

        for (auto it = records.begin(); it != records.end(); ++it) {
            if (it->getRollNumber() == roll) {
                records.erase(it);
                cout << "Student record deleted successfully!\n";
                return;
            }
        }

        cout << "Student with roll number " << roll << " not found.\n";
    }
};

int main() {
    StudentRecordSystem system;
    int choice;

    do {
        cout << "\n==== Student Record System ====" << endl;
        cout << "1. Add Student" << endl;
        cout << "2. Display All Students" << endl;
        cout << "3. Search Student by Roll Number" << endl;
        cout << "4. Delete Student" << endl;
        cout << "5. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                system.addStudent();
                break;
            case 2:
                system.displayAllStudents();
                break;
            case 3:
                system.searchStudentByRoll();
                break;
            case 4:
                system.deleteStudent();
                break;
            case 5:
                cout << "Exiting program...\n";
                break;
            default:
                cout << "Invalid choice. Please try again.\n";
        }
    } while (choice != 5);

    return 0;
}
