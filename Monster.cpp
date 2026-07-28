#include <string>
#include "Monster.h"
#include <iostream>
#include "Items.h"


Monster::Monster
(
	std::string name,
	int hp,
	int mp,
	int attack,
	int defence,
	const Items& item
)
	:monName(name),
	monHp(hp),
	monMp(mp),
	monAttack(attack),
	monDefence(defence),
	dropItem(item)

{
}
void Monster::setMonsterName(std::string name)
{
	monName = name;
}

void Monster::setMonsterHp(int hp)
{
	monHp = hp;

	if (monHp <= 0)
	{
		monHp = 0;
	}

}
void Monster::setMonsterMp(int mp)
{
	monMp = mp;
}
void Monster::setMonsterAttack(int attack)
{
	monAttack = attack;
}
void Monster::setMonsterDefence(int defence)
{
	monDefence = defence;
}


std::string Monster::getMonsterName() const
{
	return monName;
}

int Monster::getMonsterHp()const
{
	return monHp;
}
int Monster::getMonsterMp()const
{
	return monMp;
}
int Monster::getMonsterAttack()const
{
	return monAttack;
}
int Monster::getMonsterDefence()const
{
	return monDefence;
}
const Items& Monster::getDropItem() const
{
	return dropItem;
}

void Monster::MonsterAttack(Player* player)
{
	int damage = monAttack - player->getPlayerDefence();
	if (damage <= 0)
	{
		damage = 1;
	}
	int currentHp = player->getPlayerHp();

	player->setPlayerHp(currentHp - damage);
	std::cout << monName << "의 공격!\n";

	std::cout << player->getPlayerName()
		<< "에게 " << damage
		<< " 데미지!\n";

	std::cout << player->getPlayerName()
		<< " HP: " << currentHp << " -> " << player->getPlayerHp()
		<< '\n';
}

