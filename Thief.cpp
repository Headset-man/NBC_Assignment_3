#include "thief.h"
#include "monster.h"
#include <iostream>
using namespace std;

Thief::Thief(string nickname)
    : Player(nickname)     // 부모 클래스의 생성자 호출
{
    job_name = "도적";
    cout << "\n* 도적으로 전직하였습니다." << endl;
    cout << "* 날렵한 움직임으로 적을 교란하며, 은밀하지만 예리한 일격을 선보이는 직업입니다!\n" << endl;

    HP = 40;
    MP = 30;
    power = 3;
    defence = 25;
    accuracy = 40;
    speed = 80;
}

void Thief::attack(Monster* monster)
{
    cout << "* 예리하게 날이 갈린 암기를 연속으로 투척했다!" << endl;
    int damage = power - monster->getDefence();
    if (damage <= 0) damage = 1;

    int hitDamage = damage / 5;
    if (hitDamage <= 0) hitDamage = 1;


    for (int i = 0; i < 5; i++) {
        cout << "* " << monster->getName()
            << "에게 " << hitDamage << "의 피해를 입혔다!" << endl;

        monster->setHP(monster->getHP() - hitDamage);

        if (monster->getHP() > 0)
            cout << "* 몬스터의 남은 체력 : " << monster->getHP() << endl;
        else
            cout << "* " << monster->getName() << "몬스터가 쓰러졌다!" << endl;
    }
}