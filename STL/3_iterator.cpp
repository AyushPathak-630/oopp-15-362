#include <bits/stdc++.h>
using namespace std;
class Student
{
    int roll, marks;
    string name, branch;

public:
    Student() {}
    Student(int r, string n, string b, int m) : roll{r}, marks{m}, branch{b}, name{n}
    {
    }
    void show()
    {
        cout << roll << "," << name << "," << branch << "," << marks << endl;
    }
};
int main()
{
    vector<Student> studs;
    studs.push_back(Student(10, "rohan", "CSE", 88));
    studs.push_back(Student(77, "ravi", "DS", 90));
    studs.push_back(Student(33, "savi", "CSE", 98));
    studs.push_back(Student(41, "manish", "AIML", 68));
    studs.push_back(Student(45, "mukesh", "IT", 96));

    vector<Student> ::iterator it;
    cout << "Students details are:" << endl;
    // for (int i = 0; i < studs.size(); i++)
    //     studs[i].show();

    for(it = studs.begin(); it != studs.end(); it++)
        // (*it).show();
        it->show();
    return 0;
}