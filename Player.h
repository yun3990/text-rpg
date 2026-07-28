#pragma once
#include <string>


class Player
{
protected:
	std::string playerName;
	std::string playerJob;
	int playerHp;
	int playerMp;
	int playerAttack;
	int playerDefence;

public:
	Player
	(
		std::string playerName,
		std::string playerJob,
		int playerHp,
		int playerMp,
		int playerAttack,
		int playerDefence);

	
	std::string getPlayerName() const;
	std::string getPlayerJob() const;
	int getPlayerHp() const;
	int getPlayerMp() const;
	int getPlayerAttack() const;
	int getPlayerDefence() const;

	// Setter
	void setPlayerName(std::string name);
	void setPlayerJob(std::string job);
	void setPlayerHp(int hp);
	void setPlayerMp(int mp);
	void setPlayerAttack(int attack);
	void setPlayerDefence(int defence);



	void  PlayerStat() const;
	void  PlayerBattle() const;
	virtual void PlayerAttacks() = 0;
	virtual ~Player() {}
};