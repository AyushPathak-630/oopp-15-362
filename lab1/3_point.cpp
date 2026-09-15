#include <iostream>
using namespace std;

class Point {
private:
    int x;
    int y;

public:
    void input() {
        cout << "Enter x: ";
        cin >> x;
        cout << "Enter y: ";
        cin >> y;
    }

    void show() const {
        cout << "Point(" << x << ", " << y << ")\n";
    }
};

int main() {
    Point firstPoint;
    Point secondPoint;

    cout << "Enter the first point:\n";
    firstPoint.input();
    cout << "\nEnter the second point:\n";
    secondPoint.input();

    cout << "\nFirst point: ";
    firstPoint.show();
    cout << "Second point: ";
    secondPoint.show();

    return 0;
}
