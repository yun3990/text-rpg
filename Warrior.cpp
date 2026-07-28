#include <string>
#include "Player.h"
#include "Warrior.h"
#include <iostream>



Warrior::Warrior
(
	std::string playerName,
	int playerHp,
	int playerMp,
	int playerAttack,
	int playerDefence)
	: Player(playerName, 
		"전사", 
		playerHp + 15, 
		playerMp, 
		playerAttack, 
		playerDefence + 15)
{
	std::cout << " * 전사로 전직하였습니다. (HP +" << 15 << ", Defence +" << 15 << ")\n";
}

void Warrior::PlayerAttacks()
{
	std::cout << " * 검을 휘두른다!\n";
}
