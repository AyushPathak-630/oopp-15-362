#include <iostream>
using namespace std;


class complex{
    float real, img;
    public:
    complex (float r = 0, float i = 0){
        real = r;
        img = i;
    }
    void input(){
        cout << "Enter real part: ";
        cin >> real;
        cout << "Enter imaginary part: ";
        cin >> img;
    }

    void display(){
        cout << real << "+" << img <<"i" << endl;
    }

    complex add(complex c){
        complex temp;
        temp.real = real + c.real;
        temp.img = img + c.img;
        return temp;
    }
};

int main(){
    complex c1, c2, sum;
    cout << "Enter the first complex number: \n";
    c1.input();
    cout << "Enter the second complex number: \n";
    c2.input();
    c1.display();
    c2.display();
    sum = c1.add(c2);
    sum.display();
    return 0;

}