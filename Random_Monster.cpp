#include "Random_Monster.h"
#include <cstdlib> // stlib으로부터 불러오기
#include <ctime> // time으로부터 불러오기

Monster* createRandomMonster() // 정해진 리스트에서 랜덤으로 몬스터가 등장하게 하기
{
	static bool seeded = false;
	if (!seeded) {
		srand(time(NULL));
		seeded = true;
	}

	string names[] = 
	{"시궁쥐", "슬라임", "늑대", "오거", "산적", "좀비"};

	int idx = rand() % 6;
	return new Monster(names[idx]);
}