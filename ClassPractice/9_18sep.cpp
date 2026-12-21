// when left side of binary operator is universal(int, float..), that operator is overloaded with friend function
// Comp c3 = 5 + c2;
// Comp c4 = ++c3;
// C5 = c3++;

// In unary operator overloading, no argument required for member fn
// for friend fn, we required 1 arg
/*
comp operator -(){
return Comp(-real, -img);
}
this is for Comp c6 = -c5;


Comp operator -(Comp p){
return Comp(real -p.real, img - p.img);

this is for c4 = c3 - c1
}

*/
#include<iostream>
using namespace std;


int main(){

return 0;
}

// to differentiate increment and decrement overloading, two fn will be defined as a member fn
// 0 arg for prefix increment and decrement & 1 arg(int) for postfix incre. decre. operator