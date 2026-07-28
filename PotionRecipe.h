#pragma once
#include <string>


class PotionRecipe
{
private:

	std::string potionName;

	std::string ingredient1;
	int ingredientCount1;

	std::string ingredient2;
	int ingredientCount2;



public:
	PotionRecipe(
		std::string potionName,
		std::string ingredient1,
		std::string ingredient2,
		int ingredientCount1,
		int ingredientCount2);
	
	std::string getPotionName() const;
	std::string getIngredient1() const;
	std::string getIngredient2() const;
	

	void PrintRecipe() const;

};

