#include <iostream>
#include <string>
#include "Thief.h"
#include "Monster.h"
Thief::Thief(std::string nickName) : Player(nickName) {
	job_name = "도적";
	level = 10;
	HP = 150;
	MP = 120;
	power = 140;
	defence = 100;
	accuracy = 100;
	speed = 100;
}
void Thief::attack(Monster* p) const {
	std::cout << nickName << "은/는 데거로 베었다!" << std::endl;
	int damage = power - p->getDef();
	if (damage < 1)
		damage = 1;
	int HP = p->getHP() - damage;
	p->setHP(HP);
}