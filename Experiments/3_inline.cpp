#include <iostream>
using namespace std;

inline int square(int x) 
{ return x*x; 
}

int add(int a, int b = 5) 
{ return a+b; 
}

int mul(int a, int b) 
{ return a*b; 
}
double mul(double a, double b) 
{ return a*b; 
}

int main() {
    cout << "Square: " << square(4) << endl;
    cout << "Default argument: " << add(10) << endl;
    cout << "Overloading (int): " << mul(3,4) << endl;
    cout << "Overloading (double): " << mul(2.5,4.0);
}