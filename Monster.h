#pragma once
#include <iostream>
class Player;

class Monster {
private:
	std::string name;
	int HP = 100;
	const int power = 150;
	const int defence = 110;
	const int speed = 10;
public:
	Monster(std::string name) { this->name = name; }
	void attack(Player* p) const;
	void setHP(int n) { HP = n; }
	int getHP() const { return HP; }
	int getDef() const { return defence; }
	std::string getName() const { return name; }
};