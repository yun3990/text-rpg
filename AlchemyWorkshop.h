#pragma once
#include <string>
#include <vector>
#include "PotionRecipe.h"

class AlchemyWorkshop
{
private:
    std::vector<PotionRecipe> recipes;

public:
    AlchemyWorkshop();

    void ShowAllRecipes() const;
    void SearchByName(std::string name) const;
    void SearchByIngredient(std::string ingredient) const;

    void Open() const;
};