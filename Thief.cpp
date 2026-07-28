#include <string>
#include "Player.h"
#include "Thief.h"
#include <iostream>



Thief::Thief(
	std::string playerName,
	int playerHp,
	int playerMp,
	int playerAttack,
	int playerDefence)
	: Player(playerName,
		"돚거",
		playerHp + 15,
		playerMp,
		playerAttack,
		playerDefence + 15)
{
	std::cout << " * 돚거로 전직하였습니다. (Attack +" << 15 << ", Defence +" << 15 << ")\n";
}

void Thief::PlayerAttacks()
{
	std::cout << " * 단검을 찌른다!\n";
}
