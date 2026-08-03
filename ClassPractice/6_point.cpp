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
	point() : x{0}, y{0} {}
	point(int p, int q) : x{p}, y{q} {}
	void show()
	{
		cout << x << "," << y << endl;
	}
};
int main(){
	point p, q(20, 50);
	p.show();
	q.show();
	return 0;
}
