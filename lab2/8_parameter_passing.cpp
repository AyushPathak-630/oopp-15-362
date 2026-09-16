#include <iostream>
using namespace std;

class ParameterDemo {
public:
    static void callByValue(int x) {
        x += 10;
        cout << "Inside callByValue: " << x << endl;
    }

    static void callByReference(int &x) {
        x += 10;
        cout << "Inside callByReference: " << x << endl;
    }

    static void callByAddress(int *x) {
        *x += 10;
        cout << "Inside callByAddress: " << *x << endl;
    }
};

int main() {
    int value = 20;

    cout << "Original value: " << value << endl;

    ParameterDemo::callByValue(value);
    cout << "After callByValue: " << value << endl << endl;

    ParameterDemo::callByReference(value);
    cout << "After callByReference: " << value << endl << endl;

    ParameterDemo::callByAddress(&value);
    cout << "After callByAddress: " << value << endl << endl;

    cout << "Analysis:" << endl;
    cout << "- call by value creates a copy, so original value does not change." << endl;
    cout << "- call by reference modifies the original variable directly." << endl;
    cout << "- call by address also modifies the original variable using pointer." << endl;

    return 0;
}
