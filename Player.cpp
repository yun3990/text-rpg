#include <string>
#include "Player.h"
#include "Monster.h"
#include <iostream>


Player::Player
(
	std::string name,
	std::string job,
	int hp,
	int mp,
	int attack,
	int defence)
	:playerName(name),
	playerJob(job),
	playerHp(hp),
	playerMp(mp),
	playerAttack(attack),
	playerDefence(defence)
{
}

void Player::setPlayerName(std::string neme)
{
	playerName = neme;
}
void Player::setPlayerJob(std::string job)
{
	playerJob = job;
}
void Player::setPlayerHp(int hp)
{
	playerHp = hp;
}
void Player::setPlayerMp(int mp)
{
	playerMp = mp;
}
void Player::setPlayerAttack(int attack)
{
	playerAttack = attack;
}
void Player::setPlayerDefence(int defence)
{
	playerDefence = defence;
}

std::string Player::getPlayerName() const
{
	return playerName;
}
std::string Player::getPlayerJob()const
{
	return playerJob;
}
int Player::getPlayerHp()const
{
	return playerHp;
}
int Player::getPlayerMp()const
{
	return playerMp;
}
int Player::getPlayerAttack()const
{
	return playerAttack;
}
int Player::getPlayerDefence()const
{
	return playerDefence;
}


void Player::PlayerStat() const
{
	 

	std::cout << "------------------------------------\n";
	std::cout << "닉네임: " << playerName
		<< " | 직업: " << playerJob
		<< " | Lv.1\n";

	std::cout << "HP: " << playerHp
		<< " | MP: " << playerMp
		<< " | 공격력: " << playerAttack
		<< " | 방어력: " << playerDefence
		<< '\n';

	std::cout << "------------------------------------\n";

}
void Player::PlayerBattle() const
{

	std::cout << "[전투 시작!] " << playerName << "(" << playerJob << ") vs monsterName \n";
}

