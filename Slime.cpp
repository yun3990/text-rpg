#include <string>
#include "Monster.h"
#include "Slime.h"
#include <iostream>



Slime::Slime()
	: Monster
	(
		"슬라임",
		300,
		100,
		130,
		10,
		Items("슬라임의 끈적한 젤리", 50)
	)
{
}
