#include "Magician.h"
#include <iostream>
#include <string>

Magician::Magician(
    std::string playerName,
    int playerHp,
    int playerMp,
    int playerAttack,
    int playerDefence
)
    : Player(
        playerName,
        "마법사",
        playerHp,
        playerMp + 15,
        playerAttack + 15,
        playerDefence
    )
{
    std::cout << "* 마법사로 전직하였습니다. "
        << "(MP +15, Attack +15)\n";
}

void Magician::PlayerAttacks()
{
    std::cout << "* 파이어볼을 발사한다!\n";
}