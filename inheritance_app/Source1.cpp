#include <iostream>
#include <cmath>
#include <string>
using namespace std;

const double PI = 3.14;

class Figure {
private:
	string color, name;
public:
	Figure(string color, string name) {
		this->color = color;
		this->name = name;
	}
	double Area() {
		return 0.0;
	}
	double Perimeter() {
		return 0.0;
	}
	void Print() {
		cout << "Fitgure base..." << name << ", color: " << color << endl;
	}
};

class Circle : public Figure {
private:
	double radius;
public:
	Circle(double radius, string color, string name)
		: Figure(color, name) {
		this->radius = radius;
	}
	double Area() {
		return PI * (radius * radius);
	}
	double Perimeter() {
		return 2 * PI * radius;
	}
};

//int main() {
//	Circle circle(14, "red", "circle");
//	double area = circle.Area();
//	cout << "area: " << area << endl;
//
//	return 0;
//}