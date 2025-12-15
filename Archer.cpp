#include "Archer.h"
#include "monster.h"
#include <iostream>
using namespace std;

Archer::Archer(string nickname)
    : Player(nickname)      // 부모 클래스의 생성자 호출
{
    job_name = "궁수";
    cout << "\n* 궁수가 생성되었습니다." << endl;
    cout << "* 민첩함과 빠른 공격속도로 멀리서 활을 쏩니다!" << endl;
    cout << "* 한번 활을 쏘면 뒤를 돌아보지 않는답니다!\n" << endl;

    HP = 55;
    MP = 50;
    power = 3;
    defence = 10;
    accuracy = 80;
    speed = 24;
}

void Archer::attack(Monster* monster) {
 
    cout << "* 화살을 날립니다!";

    int baseDamage = power - monster->getDefence();
    if (baseDamage <= 0) baseDamage = 1;

    int hitDamage = baseDamage / 3;
    if (hitDamage <= 0) hitDamage = 1;

    for (int i = 0; i < 3; i++) { // 궁수는 공격 1회에 화살 3발을 날려 (데미지 / 3)
        cout << "* " << monster->getName()
            << "에게 화살이 " << hitDamage << "만큼 피해를 입혔습니다!" << endl;

        monster->setHP(monster->getHP() - hitDamage);

        if (monster->getHP() > 0)
            cout << "* 몬스터 남은 체력 : " << monster->getHP() << endl;
        else
            cout << "* " << monster->getName() << "몬스터가 쓰러졌습니다!" << endl;
        }
    
}