#include <iostream>
using namespace std;

void value(int x)
{ x += 10;
}
void reference(int &x)
{ x += 10; 
}
void address(int *x) 
{ *x += 10; 
}

int main() {
    int a = 10, b = 10, c = 10;

    value(a);
    reference(b);
    address(&c);

    cout << "Call by value: " << a << endl;
    cout << "Call by reference: " << b << endl;
    cout << "Call by address: " << c << endl;
}