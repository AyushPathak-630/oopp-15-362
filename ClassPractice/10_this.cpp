#include<iostream>
using namespace std;

class Time{
    int hh, mm, ss;
    public:
    void show(){
        cout << hh << ":" << mm << ":" << ss << endl;
        cout << *this;
    }
    Time& sethh(int h){
        hh = h;
        return *this;
    }
};

int main(){
Time T1(10, 5, 25);
T1.sethh(14);
T1.show();
return 0;
}