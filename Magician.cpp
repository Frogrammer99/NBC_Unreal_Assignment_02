#include <iostream>
#include <string>
#include "Magician.h"
#include "Monster.h"
Magician::Magician(std::string nickName) : Player(nickName) {
	job_name = "마법사";
	level = 10;
	HP = 120;
	MP = 200;
	power = 50;
	defence = 70;
	accuracy = 90;
	speed = 60;
}
void Magician::attack(Monster* p) const {
	std::cout << nickName << "은/는 엉거주춤하게 스태프로 내려쳤다..," << std::endl;
	int damage = power - p->getDef();
	if (damage < 1)
		damage = 1;
	int HP = p->getHP() - damage;
	p->setHP(HP);
}