#include <iostream>
using namespace std;

class Device { //Base class
protected:
	string name;
	bool power;
public:
	Device(string name) {
		this->name = name;
		cout << "Constructor Device ..." << endl;
	}
	void turnOn() {
		power = true;
		cout << "enabled ..." << endl;
	}
	void turnOff() {
		power = true;
		cout << "turned off ..." << endl;
	}
};

class Camera : virtual public Device {
public:
	Camera(string name) : Device(name) {
		cout << "Constructor Camera ..." << endl;
	}
	void takePhoto() {
		if (power) {
			cout << "Photo taken ..." << endl;
		}
		else {
			cout << "Camera turned off ..." << endl;
		}
	}
};

class GameConsole : virtual public Device {
public:
	GameConsole(string name) : Device(name) {
		cout << "Constructor GameConsole ..." << endl;
	}
	void playGame() {
		if (power) {
			cout << "Game started ..." << endl;
		}
		else {
			cout << "GameConsole turned off ..." << endl;
		}
	}
};

class SmartPhone : public Camera, public GameConsole {
public:
	SmartPhone(string name)
		: Device(name), Camera(name), GameConsole(name) {
		cout << "Constructor Smartphone ..." << endl;
	}
};

int main() {
	SmartPhone phone("ZX Ultra");
	phone.turnOn();

	phone.playGame();
	phone.takePhoto();

	phone.turnOff();

	return 0;
}