#include <iostream>
using namespace std;

class Time {
    int hh;
    int mm;
    int ss;

public:
    void input(int hours, int minutes, int seconds) {
        hh = hours;
        mm = minutes;
        ss = seconds;
    }

    void show() const {
        cout << hh << "." << mm << "." << ss << '\n';
    }
};

int main() {
    Time firstTime;
    Time secondTime;
    int hours, minutes, seconds;

    cout << "Enter the first time (hh mm ss): ";
    cin >> hours >> minutes >> seconds;
    firstTime.input(hours, minutes, seconds);

    cout << "Enter the second time (hh mm ss): ";
    cin >> hours >> minutes >> seconds;
    secondTime.input(hours, minutes, seconds);

    cout << "\nFirst time: ";
    firstTime.show();
    cout << "Second time: ";
    secondTime.show();

    return 0;
}
