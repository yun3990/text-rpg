#pragma once
#include <string>
#include "Player.h"

class Magician
:public Player
{

public:
	Magician
	(
		std::string playerName,
		int playerHp,
		int playerMp,
		int playerAttack,
		int playerDefence);

	void PlayerAttacks() override;

};
