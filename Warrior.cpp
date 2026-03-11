#include <iostream>
#include <string>
#include "Warrior.h"
#include "Monster.h"
Warrior::Warrior(std::string nickName) : Player(nickName) {
	job_name = "전사";
	level = 10;
	HP = 200;
	MP = 50;
	power = 180;
	defence = 120;
	accuracy = 95;
	speed = 80;
}
void Warrior::attack(Monster* p) const {
	std::cout << nickName << "은/는 대검을 세차게 휘둘렀다!" << std::endl;
	int damage = power - p->getDef();
	if (damage < 1)
		damage = 1;
	int HP = p->getHP() - damage;
	p->setHP(HP);
}