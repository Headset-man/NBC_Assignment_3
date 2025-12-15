#include "monster.h"
#include "player.h"
#include <iostream>
using namespace std;

Monster::Monster(string name)
{
    this->name = name;
    this->HP = 10;
    this->power = 30;
    this->defence = 10;
    this->speed = 10;
}

void Monster::attack(Player* player)
{
    int damage = power - player->getDefence();
    if (damage <= 0) damage = 1;

    cout << "* " << name << "이(가) " << player->getNickname()
        << "에게 " << damage << "의 피해를 입혔다!" << endl;

    // 플레이어 HP 감소
    player->setHP(player->getHP() - damage);

    if (player->getHP() > 0)
        cout << "* 플레이어의 남은 체력: " << player->getHP() << endl;
    else
        cout << "* 플레이어가 쓰러졌다..." << endl;
}

// getter
string Monster::getName() { return name; }
int Monster::getHP() { return HP; }
int Monster::getPower() { return power; }
int Monster::getDefence() { return defence; }
int Monster::getSpeed() { return speed; }

// setter
void Monster::setName(string name) { this->name = name; }
void Monster::setHP(int HP) { this->HP = HP; }
void Monster::setPower(int power) { this->power = power; }
void Monster::setDefence(int defence) { this->defence = defence; }
void Monster::setSpeed(int speed) { this->speed = speed; }
