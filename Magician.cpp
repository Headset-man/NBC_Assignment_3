#include "magician.h"
#include "monster.h"
#include <iostream>
using namespace std;

Magician::Magician(string nickname)
    : Player(nickname)     // 부모 클래스의 생성자 호출
{
    job_name = "마법사";
    cout << "\n* 마법사가 생성되었습니다." << endl;
    cout << "* 엄청난 마력을 이용해 강력한 원소 마법을 쓰며, 방어력은 약하지만 마법 공격이 위력적입니다!\n";
    // 원본 코드에서 'HP : 40;' 부분은 'HP = 40;'으로 수정해야 합니다.
    HP = 40; 
    MP = 80;
    power = 4;
    defence = 20;
    accuracy = 30;
    speed = 10;
}

void Magician::attack(Monster* monster) {
    cout << "* 파이어볼!" << endl;

    int damage = power - monster->getDefence();
    if (damage <= 0) damage = 3;

    cout << "* " << monster->getName() << "에게"
        << damage << "만큼 피해를 입혔습니다!" << endl;

    monster->setHP(monster->getHP() - damage);

    if (monster->getHP() > 0)
        cout << "* 몬스터 남은 체력 : " << monster->getHP() << endl;
    else
        cout << "* " << monster->getName() << "몬스터가 쓰러졌습니다!" << endl;
}