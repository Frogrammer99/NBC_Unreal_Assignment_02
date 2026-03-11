#include <iostream>
#include <string>
#include "Player.h"
#include "Monster.h"
void Monster::attack(Player* p) const{
	std::cout << "마수 " << name << "은/는 이빨로 물어 뜯었다!" << std::endl;
	int damage = power - p->getDef();
	if (damage <= 0)
		damage = 1;
	int HP = p->getHP() - damage;
	p->setHP(HP);
}
