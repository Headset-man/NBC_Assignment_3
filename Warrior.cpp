#include "warrior.h"
#include "monster.h"
#include <iostream>
using namespace std;

Warrior::Warrior(string nickname)
    : Player(nickname)     // 부모 클래스의 생성자 호출
{
    job_name = "전사";
    cout << "\n* 전사로 전직하였습니다." << endl;
    cout << "* 단단한 육체와 방패로 적의 공격을 막아내며, 검으로 적을 공격하는 직업입니다!\n";
    HP = 80;
	MP = 20;
	power = 3;
	defence = 40;
	accuracy = 20;
	speed = 10;
}

void Warrior::attack(Monster* monster)
{
	cout << "* 장검을 휘두른다" << endl;
	int damage = power - monster ->getDefence();
	if (damage <= 0) damage = 1;

	cout << "* " << monster->getName() << "에게 "
		<< damage << "의 피해를 입혔다!" << endl;

	monster->setHP(monster->getHP() - damage);

	if (monster->getHP() > 0)
		cout << "* 몬스터의 남은 체력 : " << monster->getHP() << endl;
	else
		cout << "* " << monster->getName() << "몬스터가 쓰러졌다!" << endl;


}