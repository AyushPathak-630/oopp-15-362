// define a class point with two private data member x and y and default constructor

#include <iostream>
using namespace std;

// class Point {
// private:
// 	int x;
// 	int y;
// public:
// 	// default constructor
// 	Point() : x(0), y(0) {}

// 	// optional: getters for verification
// 	int getX() const { return x; }
// 	int getY() const { return y; }
// };

// int main() {
// 	Point p; // uses default constructor
// 	cout << "Point(" << p.getX() << ", " << p.getY() << ")\n";
// 	return 0;
// }

// upper code is written by copilot
// below by sir but sir told it slow, initally it take garbage and then another

// class Point{
// 	private:
// 	int x, y;

// 	public:
// 	Point(){
// 		x = y = 0;
// 	}
// };
// int main(){
// 	return 0;
// }

// sir now told this method to use

class point{
	private:
	int x , y;

	public:
	point() : x{0}, y{0} {
		cout << "Default constructor" << endl;
	}
	point(int p, int q) : x{p}, y{q} {
		cout << "Parametrized constructor" << endl;
	}
	void show()
	{
		cout << x << "," << y << endl;
	}
	point add(point q){
		point r;
		r.x = x + q.x;
		r.y = y + q.y;
		return r;
	}

	// or
	// point add(point q){
	// return point(x + q.x, y+q.y); nameless object creation
	//}

};
int main(){
	point p(5, 10), q(20, 50);
	p.show();
	q.show();
	point r = p.add(q);
	r.show();
	return 0;
}
