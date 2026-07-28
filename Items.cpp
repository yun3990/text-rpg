#include <string>
#include "Items.h"
#include <iostream>
#include <vector>


Items::Items
(
	std::string ItemName,
	int ItemPrice)
	:dropItemName(ItemName),
	dropItemPrice(ItemPrice)
{
}
void Items::setItemName(std::string ItemName)
{
	dropItemName = ItemName;
}

void Items::setDropItemPrice(int ItemPrice)
{
	dropItemPrice = ItemPrice;
}


std::string Items::getItemName()const
{
	return dropItemName;
}
int Items::getDropItemPrice()const
{
	return dropItemPrice;
}
void Items::PrintInfo() const
{
	std::cout << getItemName() << " (" << getDropItemPrice() << "G)\n";

}
void Items::ItemUse(Player* player)
{
	
}

