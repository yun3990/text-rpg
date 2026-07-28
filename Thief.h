#pragma once
#include <string>
#include "Player.h"

class Thief :public Player
{

public:
	Thief
	(
		std::string playerName,
		int playerHp,
		int playerMp,
		int playerAttack,
		int playerDefence);

	void PlayerAttacks() override;

};
