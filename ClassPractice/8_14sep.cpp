
// #include <iostream>
// using namespace std;

// class Complex {
// private:
// 	double real;
// 	double imaginary;

// public:
// 	Complex(double r = 0, double i = 0) : real(r), imaginary(i) {}

// 	Complex operator+(const Complex& other) const {
// 		return Complex(real + other.real, imaginary + other.imaginary);
// 	}

// 	void display() const {
// 		cout << real;
// 		if (imaginary >= 0)
// 			cout << " + " << imaginary << "i";
// 		else
// 			cout << " - " << -imaginary << "i";
// 		cout << endl;
// 	}
// };

// int main() {
// 	Complex number1(3, 4);
// 	Complex number2(2, 5);

// 	Complex sum = number1 + number2;

// 	cout << "First complex number: ";
// 	number1.display();
// 	cout << "Second complex number: ";
// 	number2.display();
// 	cout << "Sum: ";
// 	sum.display();

// 	return 0;
// }
#include<iostream>
using namespace std;
 class Complex{
    int real, img;
    public:
    Complex(int r = 0, int i = 0) : real{r}, img{i}{}
    void show(){
        cout << real << "," << img << endl;
    }
    Complex operator+(Complex c){
        return Complex(real+c.real, img+c.img);
    }
 };

int main(){
Complex c1 {5, 10}, c2{10, 20}, c3;
c3 = c1+c2;
c1.show();
c2.show();
c3.show();
return 0;
}