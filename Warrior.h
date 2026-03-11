#pragma once
#include <string>
#include "Player.h"
class Warrior : public Player {
public:
	Warrior(std::string nickName);
	virtual void attack(Monster* p) const;
};
