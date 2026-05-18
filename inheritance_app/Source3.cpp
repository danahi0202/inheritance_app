#include <iostream>
#include <string>
using namespace std;

class Robot { // Base
private:
	string name;
	int ON, OFF, STATUS;
public:
	Robot(int on, int off, int status, string name) {
		ON = on;
		OFF = off;
		STATUS = status;
		this->name = name;
	}
	void print_robot() {
		cout << "name: " << name << ON << OFF << STATUS << endl;
	}
};

class SmartSupport : Robot {
public:
	void Information() {
		cout << "SmartSupport" << endl;
	}
};

int main() {

	return 0;
}