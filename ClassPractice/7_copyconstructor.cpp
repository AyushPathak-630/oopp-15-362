#include<iostream>
using namespace std;

// by default compiler automatically generates a copy, this copy is called shallow copy
// if the data member is not pointer, then it works perfectly fine and we do not have to explicitly
// define copy constructor
class point{
    int x, y;
    public:
    void show(){
        cout << x << "," << y << endl;
    }
    point(int a, int b): x{a},y{b}{}
};


int main(){
point p(10, 50);
point q = p;
point r{p};
p.show();
q.show();
r.show();
return 0;
}

//copy constructor:  it is same as constructor which accepts object as argument and object should be constant
// and by reference, it copies each member value to variables