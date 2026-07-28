#include "AlchemyWorkshop.h"
#include "PotionRecipe.h"
#include <iostream>
#include <limits>

AlchemyWorkshop::AlchemyWorkshop()
{
    recipes.push_back(
        PotionRecipe("HP포션", "허브", "맑은물",1, 1)
    );

    recipes.push_back(
        PotionRecipe("MP포션", "마나초", "맑은물",1 , 1)
    );

    recipes.push_back(
        PotionRecipe("스태미나포션", "허브", "베리", 1, 1)
    );
}

void AlchemyWorkshop::ShowAllRecipes() const
{
    std::cout << "\n=== 전체 레시피 ===\n";

    for (int i=0; i < recipes.size(); i++)
    {
        recipes[i].PrintRecipe();
    }
}
void AlchemyWorkshop::SearchByName(std::string name) const
{
    for (int i = 0; i < recipes.size(); i++)
    {
        if (recipes[i].getPotionName() == name)
        {
            recipes[i].PrintRecipe();
            break;
        }
        else
        {
            std::cout << "찾을 수 없습니다.\n";
            break;
        }
    }

}

void AlchemyWorkshop::SearchByIngredient(std::string ingredient) const
{
    int count = 0;

    for (int i = 0; i < recipes.size(); i++)
    {
        if (recipes[i].getIngredient1() == ingredient ||
            recipes[i].getIngredient2() == ingredient)
        {
            recipes[i].PrintRecipe();
            count++;
        }
    }

    if (count == 0)
    {
        std::cout << "찾을 수 없습니다.\n";

    }
    else
    {
        std::cout << "총 " << count
            << "개의 레시피를 찾았습니다.\n";
    }
}
void AlchemyWorkshop::Open() const
{
    while (true)
    {
        int menuNumber = 0;

        std::cout << "\n=== 포션 제작소 ===\n"
            << "1. 전체 레시피 보기\n"
            << "2. 포션 이름으로 검색\n"
            << "3. 재료로 검색\n"
            << "0. 돌아가기\n"
            << "선택: ";

        std::cin >> menuNumber;


        if (std::cin.fail())
        {
            std::cin.clear();

            std::cin.ignore(
                std::numeric_limits<std::streamsize>::max(),
                '\n'
            );

            std::cout << "숫자만 입력해주세요.\n";
            continue;
        }

        std::cin.ignore(
            std::numeric_limits<std::streamsize>::max(),
            '\n'
        );

        switch (menuNumber)
        {
        case 0:
            return;

        case 1:
            ShowAllRecipes();
            break;

        case 2:
        {
            std::string name;

            std::cout << "검색할 포션 이름: ";
            std::cin >> name;

            SearchByName(name);
            break;
        }

        case 3:
        {
            std::string ingredient;

            std::cout << "검색할 재료: ";
            std::cin >> ingredient;

            SearchByIngredient(ingredient);
            break;
        }

        default:
            std::cout
                << "0부터 3까지의 숫자를 입력해주세요.\n";
            break;
        }
    }
}
