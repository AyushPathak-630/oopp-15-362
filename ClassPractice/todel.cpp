#include<iostream>
using namespace std;

class Employee{
    string name;
    int EmployeeNo;

    public:
    Employee(string s, int n): name{s}, EmployeeNo{n}{}

    void Emp(const Employee &e1, const Employee &e2){
        if(e1.EmployeeNo > e2.EmployeeNo){
            cout << "Name: " << e1.name << endl;
            cout << "Employee N.: " << e1.EmployeeNo << endl;
        } else {
            cout << "Name: " << e2.name << endl;
            cout << "Employee N.: " << e2.EmployeeNo << endl;
        }
    }
};
int main(){
Employee a{"Ayush", 101};
Employee b{"Bhawesh", 99};
Emp(a, b);
return 0;
}