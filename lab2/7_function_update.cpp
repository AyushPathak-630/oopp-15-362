#include <iostream>
using namespace std;

class SalaryManager {
public:
    static void updateByReference(double &salary) {
        salary *= 1.10;
    }

    static void updateByPointer(double *salary) {
        *salary *= 1.10;
    }

    static void printSalary(const string &label, double salary) {
        cout << label << salary << endl;
    }
};

int main() {
    double salaryRef = 50000.0;
    double salaryPtr = 50000.0;

    SalaryManager::updateByReference(salaryRef);
    SalaryManager::updateByPointer(&salaryPtr);

    SalaryManager::printSalary("Salary after reference update: ", salaryRef);
    SalaryManager::printSalary("Salary after pointer update: ", salaryPtr);

    cout << "Value in main after reference update: " << salaryRef << endl;
    cout << "Value in main after pointer update: " << salaryPtr << endl;

    return 0;
}
