#pragma once
#include <string>
class Monster;

class Player {
protected:
	std::string job_name;
	std::string nickName;
	int level;
	int HP;
	int MP;
	int power;
	int defence;
	int accuracy;
	int speed;
public:
	Player(std::string nickName) { this->nickName = nickName; }
	virtual ~Player() {}
	virtual void attack(Monster* p) const= 0;
	void printPlayerStatus() const;
	int getDef() const { return defence; }
	void setHP(int n) { HP = n; }
	int getHP() const { return HP; }
	std::string getName() const { return nickName; }
};
