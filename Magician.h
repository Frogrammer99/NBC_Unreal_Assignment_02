#pragma once
#include <string>
#include "Player.h"
class Magician : public Player {
public:
	Magician(std::string nickName);
	virtual void attack(Monster* p) const;
};