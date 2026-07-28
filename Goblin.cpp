#include <string>
#include "Monster.h"
#include "Goblin.h"
#include <iostream>



Goblin::Goblin()
	: Monster
	(
		"고블린",
		250,
		100,
		150,
		5,
		Items("고블린의 귀", 50)
	)
{
}
