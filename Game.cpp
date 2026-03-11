#include <iostream>
#include "Game.h"
#include "Archer.h"
#include "Warrior.h"
#include "Thief.h"
#include "Magician.h"
#include "Monster.h"
void Game::selectJob(Player*& p) {
	int select;
	std::string name;
	std::cout << "**캐릭터 생성**" << std::endl << "캐릭터 이름: ";
	std::cin >> name;
	std::cout << "**전직선택**" << std::endl << "1:전사, 2:마법사, 3:도적, 4:궁수 ==> ";
	std::cin >> select;
	
	switch (select) {
	case 1:
		p = new Warrior(name);
		break;
	case 2:
		p = new Magician(name);
		break;
	case 3:
		p = new Thief(name);
		break;
	case 4:
		p = new Archer(name);
		break;
	}
}
void Game::execute() {
	int select;
	bool isContinue = true;
	Player* p = nullptr;
	Monster* m = new Monster("끢뀪이");
	std::cout << "*****Test Start*****" << std::endl;
	selectJob(p);
	
	std::cout << "마수 " << m->getName() <<"가 나타났다!" << std::endl;

	while (isContinue) {
		std::cout << p->getName() << " HP: " << p->getHP() << std::endl;
		std::cout << "마수 " << m->getName() << " HP: " << m->getHP() << std::endl << std::endl;
		std::cout << "1:공격, 2:도망" << std::endl;
		std::cin >> select;

		switch (select) {
		case 1:
			p->attack(m);
			if (m->getHP() <= 0) {
				std::cout << "마수 " << m->getName() << "를 물리쳤다!" << std::endl << "세계는 구원 받았다! 와아!" << std::endl;
				isContinue = false;
				delete m;
				delete p;
				break;
			}
			m->attack(p);
			if (p->getHP() <= 0) {
				std::cout << "용사 " << p->getName() << "은/는 비참하게 죽었다...." << std::endl << "인간들은 비참하게 죽고 세계는 끝내 절망 속에 멸망했다" << std::endl;
				isContinue = false;
				delete m;
				delete p;
				break;
			}
			break;
		case 2:
			std::cout << "용사 " << p->getName() << "은 꼴사납게 도망쳤다!" << std::endl;
			std::cout << "용사의 동료들은 비참하게 살해당했으며 인간들은 기나긴 고통 속에 쓰러졌다. 세계는 멸망했으나 용사는 끝내 천수를 누렸다." << std::endl;
			isContinue = false;
			delete m;
			delete p;
			break;
		}
	}
}