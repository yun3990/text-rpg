#pragma once
#include <string>
#include "Player.h"

class Warrior :public Player
{

public:
	Warrior
	(
		std::string playerName,
		int playerHp,
		int playerMp,
		int playerAttack,
		int playerDefence);

	void PlayerAttacks() override;

};
