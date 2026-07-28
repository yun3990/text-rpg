#pragma once
#include <string>
#include "Player.h"
#include "Items.h"

class Monster
{
protected:
	std::string monName;
	int monHp;
	int monMp;
	int monAttack;
	int monDefence;
	Items dropItem;

public:
	Monster
	(
		std::string monName,
		int monHp,
		int monMp,
		int monAttack,
		int monDefence,
		const Items& dropItem);

	std::string getMonsterName() const;
	int getMonsterHp() const;
	int getMonsterMp() const;
	int getMonsterAttack() const;
	int getMonsterDefence() const;

	const Items& getDropItem() const;

	void setMonsterName(std::string name);
	void setMonsterHp(int hp);
	void setMonsterMp(int mp);
	void setMonsterAttack(int attack);
	void setMonsterDefence(int defence);


	void MonsterStat() const;
	void MonsterAttack(Player* player);

	virtual ~Monster() {}
};