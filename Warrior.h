#pragma once
#include "player.h"

class Monster; // foward 선언?

class Warrior : public Player {   // Player 상속
public:
    Warrior(string nickname);
    // void attack() override;
    void attack(Monster* monster) override;
};
