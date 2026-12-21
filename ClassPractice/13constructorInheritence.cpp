#include<iostream>
using namespace std;

class Emp{
    public:
    Emp(){
        cout << "Employee Constructor" << endl;
    }
    ~Emp(){
        cout << "Emp Dest" << endl;
    }
};

class Man : public Emp{
    public:
    Man(){
        cout << "Manager Constructor" << endl;
    }
    ~Man(){
        cout << "Man dest\n";
    }
};

class Family{
    public:
    Family(){
        cout << "Family Constructor\n";
    }
};

class Director : public Man, public Family{
    public:
    Director(){
        cout << "Director constructor\n";
    }
};

int main(){
// Emp e;
// Man m;
Director d;
return 0;
}