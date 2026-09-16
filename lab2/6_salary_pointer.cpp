#include <iostream>
using namespace std;

class SalaryAccount {
private:
    double salary;

public:
    SalaryAccount(double s = 0.0) : salary(s) {}

    void setSalary(double s) {
        salary = s;
    }

    double getSalary() const {
        return salary;
    }

    void updateByPointer(double *newSalary) {
        *newSalary *= 1.10;
    }
};

int main() {
    SalaryAccount employee(50000.0);
    double salary = employee.getSalary();
    double *newSalary = &salary;

    cout << "Initial salary: " << salary << endl;

    employee.updateByPointer(newSalary);

    cout << "Updated salary using pointer: " << salary << endl;
    cout << "Salary from old variable: " << salary << endl;

    return 0;
}
