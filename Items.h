#pragma once
#include <string>
#include "Player.h"
#include <vector>


class Items
{
protected:
	std::string dropItemName;
	int dropItemPrice;

public:
	Items
	(
		std::string dropItemName,
		int dropItemPrice);

	std::string getItemName() const;
	int getDropItemPrice() const;

	void setItemName(std::string job);
	void setDropItemPrice(int ItemPrice);
	
	void ItemUse(Player* player);
	void PrintInfo() const;

	virtual ~Items() {}
};