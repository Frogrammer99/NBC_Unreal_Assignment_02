#include <iostream>
#include <string>
#include "Player.h"
void Player::printPlayerStatus() const{
	std::cout << "직업: " << job_name << std::endl;
	std::cout << "이름: " << nickName << std::endl;
	std::cout << "HP: " << HP << std::endl << "MP: " << MP << std::endl;
	std::cout << "공격력: " << power << std::endl << "방어력: " << defence << std::endl;
	std::cout << "정확도: " << accuracy << std::endl << "속도: " << speed << std::endl;
}