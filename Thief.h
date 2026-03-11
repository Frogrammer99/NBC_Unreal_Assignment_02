#pragma once
#include <string>
#include "Player.h"
class Thief : public Player {
public:
	Thief(std::string nickName);
	virtual void attack(Monster* p) const;
};