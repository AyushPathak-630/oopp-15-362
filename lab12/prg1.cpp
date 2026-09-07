#include<iostream>
using namespace std;
// this code is written with the help of dhanesh sir in lab of 7 september

class point{
    int x, y;

    public:
    point(int x = 0, int y = 0) : x{x}, y{y}{}
    // void show(){
    //     cout << x << " and " << y << endl;
    // }

    friend void operator<<(ostream &os, point t);
    // point operator+(point t){
    //     return point(x + t.x, y + t.y);
    // }

    point operator+(point t){
        return point(x + t.x, y+t.y);
    }

};
void operator<<(ostream &os, point t){
    cout << t.x << ","<< t.y << endl;
}

// point operator+(point t1, point t2){
//     return point(t1.x + t2.x, t1.y + t2.y);
// }

int main(){
point p1(5, 10), p2(-5, 7);
point r = p1 + p2;
// p1.show();
// p2.show();
// r.show();
//cout << p1 << p2 << r; this will show error (method chaining)
cout << p1;
cout << p2;
cout << r;
return 0;
}