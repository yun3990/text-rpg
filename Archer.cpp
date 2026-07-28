#include <string>
#include "Player.h"
#include "Archer.h"
#include <iostream>


Archer::Archer(
	std::string playerName,
	int playerHp,
	int playerMp,
	int playerAttack,
	int playerDefence)
	: Player(playerName,
		"궁수",
		playerHp + 15,
		playerMp,
		playerAttack,
		playerDefence + 15)
{
	std::cout << " * 궁수로 전직하였습니다. (HP +" << 15 << ", Attack +" << 15 << ")\n";
}

void Archer::PlayerAttacks()
{
	std::cout << " * 화살을 쏜다!\n";
}
