#include <iostream>
#include <string>
using namespace std;

class Hero { // Base, Parent, Super
private:
	string name;
	int HP, CP, MP;
public:
	Hero(int hp, int cp, int mp, string name) {
		HP = hp;
		CP = cp;
		MP = mp;
		this->name = name;
	}
	// Getters and setters
	void set_hp(int hp) { HP = hp; }
	void set_cp(int cp) { CP = cp; }
	void set_mp(int mp) { MP = mp; }
	int get_hp() { return HP; }
	int get_cp() { return CP; }
	int get_mp() { return MP; }
	void set_name(string name) { this->name = name; }
	string get_name() { return name; }
	//methods
	void print_hero() {
		cout << "Name: " 
			<< name 
			<<  " HP: " 
			<< HP 
			<< ", CP: " 
			<< CP 
			<< ", MP: " 
			<< MP 
			<< endl;
	}
};
class Elf : public Hero { // Child (Dirived)
private:
	int lvl;
public:
	Elf(int hp, int cp, int mp, int lvl, string name) 
		: Hero(hp, cp, mp, name) {
		this->lvl = lvl;
	}
};

class Mag : public Hero { // Child (Dirived)
private:
	int lvl;
public:
	Mag(int hp, int cp, int mp, int lvl, string name)
		: Hero(hp, cp, mp, name) {
		this->lvl = lvl;
	}
};

void attack(Hero& hero) {
	hero.print_hero();
	cout << "Attack ..." << endl;
}

int main() {
	Elf elf(70, 80, 95, 24, "Some Elf");
	elf.print_hero();
	Mag mag(100, 95, 27, 25, "Some mag");
	mag.print_hero();

	attack(elf);
	attack(mag);

	return 0;
}