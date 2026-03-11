#include <iostream>
#include <string>
#include "Archer.h"
#include "Monster.h"
Archer::Archer(std::string nickName) : Player(nickName) {
	job_name = "궁수";
	level = 10;
	HP = 100;
	MP = 100;
	power = 120;
	defence = 90;
	accuracy = 110;
	speed = 90;
}
void Archer::attack(Monster* p) const {
	std::cout << nickName << "은/는 힘차게 화살을 쐇다!." << std::endl;
	int damage = power - p->getDef();
	if (damage < 1)
		damage = 1;
	int HP = p->getHP() - damage;
	p->setHP(HP);
}