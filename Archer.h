#pragma once
#include <string>
#include "Player.h"
class Archer : public Player {
public:
	Archer(std::string nickName);
	virtual void attack(Monster* p) const;
};