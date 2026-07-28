#include "PotionRecipe.h"
#include <iostream>



PotionRecipe::PotionRecipe
(
	std::string poName,
	std::string igd1,
	std::string igd2,
	int igd1Count1,
	int igd1Count2
):
	potionName(poName),
	ingredient1(igd1),
	ingredient2(igd2),
	ingredientCount1(igd1Count1),
	ingredientCount2(igd1Count2)
{
}
std::string PotionRecipe::getPotionName() const
{
	return potionName;
}
std::string PotionRecipe::getIngredient1() const
{
	return ingredient1;
}

std::string PotionRecipe::getIngredient2() const
{
	return ingredient2;

}


void PotionRecipe::PrintRecipe() const
{
	std::cout << "-> " << potionName << ": "
		<< ingredient1 << " x" << ingredientCount1 << ", "
		<< ingredient2 << " x" << ingredientCount2<< "\n";
}

