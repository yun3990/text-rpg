#pragma once
#include <string>
#include "Player.h"

class Archer :public Player
{

public:
	Archer
	(
		std::string playerName,
		int playerHp,
		int playerMp,
		int playerAttack,
		int playerDefence);

	void PlayerAttacks() override;

};
