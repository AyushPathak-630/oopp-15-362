// write a program to store the details of the student name, roll no., branch, section and marks of 5 subjects, show the details
// including total marks and percentage, apply modular programing technique i.e. function wise

#include <iostream>
#include <string>
using namespace std;

void input(string &name, string &branch, char &section, int &rollNo, int marks[5] ){
    cout << "Enter the name: ";
    getline(cin, name);
    cout << "Enter the branch: ";
    getline(cin, branch);
    cin.ignore();
    cout << "Enter the section: ";
    cin >> section;
    cout << "Enter the roll no.: ";
    cin >> rollNo;
    cout << "Enter the marks of 5 subjects\n";
    for(int i = 0; i < 5; i++ ){
        cin >> marks[i];
    }

}

int totalMarks(int marks[5]){
    int total = 0;
    for(int i = 0; i < 5; i++){
        total += marks[i];
    }
    return total;
}

float percentage(int total){
    return (float)total/5;
}

void toDisplay(string name, string branch, char section, int rollNo, int marks[5], int total, float percent){
    cout << "Name: "<< name << endl;
    cout << "Branch: " << branch << endl;
    cout << "Section: " << section << endl;
    cout << "Roll No.: " << rollNo << endl; 
    cout << "Marks:\n";
    for(int i = 0; i < 5; i++){
        cout << "marks of "<< i + 1 << " subject: " << marks[i] <<endl;
    }
    cout << "Total Marks: " << total << endl;
    cout << "Percentage: " << percent;
}

int main(){
string name, branch;
char section;
int rollNo, marks[5];

input(name, branch, section, rollNo, marks);
int total = totalMarks(marks);
float percent = percentage(total);

toDisplay(name, branch, section, rollNo, marks, total, percent );
return 0;

}