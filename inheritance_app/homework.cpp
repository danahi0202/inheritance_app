#include <iostream>
#include <string>
using namespace std;

class Vehicle {
private:
	int make;
	int model_year;
public:
	void displayInfo() {
		cout << "Марка: " << make << "Год выпуска: " << model_year << endl;
	}
};

class Car : Vehicle {
	int seats;

	void print() const {
		Vehicle print();
		cout << ", Мест: " << seats;
	}

	void displayCarInfo() {
		cout << seats << endl;
	}
};

class Truck : Vehicle {
	double payload;
	void displayTruckInfo() const {
		Vehicle print();
		cout << ", Вантажаприемность: " << payload << " Т\n";
	}
};

class CarTruck : Car, Truck {
	void displayFullInfo() const {
		CarTruck print(int seats, int payload);
		cout << ", Мест " << seats << ", вантажопідйомність: " << payload << " т\n" << endl;
	}
};

int main() {
	setlocale(0, "");

	CarTruck ct("Ford F-150", 2020, 5, 1000);
	ct.displayFullInfo();

	return 0;
}