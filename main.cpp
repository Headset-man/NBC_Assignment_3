#include <iostream>
#include "player.h"
#include "warrior.h"
#include "magician.h"
#include "thief.h"
#include "archer.h"
#include "Random_Monster.h"
using namespace std;

// 메인 함수
int main() {
    string jobs[] = { "전사", "마법사", "도적", "궁수" };
    int job_choice = 0;
    string nickname;

    Player* player = nullptr;

    cout << "* 닉네임을 입력해주세요: ";
    cin >> nickname;

    cout << "\n <게임 시스템>" << endl;
    cout << nickname << "님, 환영합니다!" << endl;
    cout << "\n* 원하시는 직업을 선택해주세요." << endl;

    for (int i = 0; i < 4; i++) {
        cout << (i + 1) << ". " << jobs[i] << endl;
    }

    cout << "선택: ";
    cin >> job_choice;

    switch (job_choice) {
    case 1: // 1번을 고를 경우, 전사를 생성.
        player = new Warrior(nickname);
        break;
    case 2:
        player = new Magician(nickname);
        break;
    case 3:
        player = new Thief(nickname);
        break;
    case 4:
        player = new Archer(nickname);
        break;
    default:
        cout << "잘못된 입력입니다!" << endl;
        return 1;
    }

    // createRandomMonster() 함수가 몬스터를 생성한다고 가정합니다.
    Monster* monster = createRandomMonster();
    cout << "\n* 야생의 " << monster->getName() << "이(가) 나타났다!\n\n";

    // 전투 루프
    
    while (player->getHP() > 0 && monster->getHP() > 0) {

        cout << "==== 전투 메뉴 ====" << endl;
        cout << "1. 공격" << endl;
        cout << "2. 도주!" << endl;
        cout << "== 선택하십시오 ==" << endl;

        int select;
        cin >> select;

        if (select == 2) {
            cout << "* 전투에서 도망칩니다!" << endl;
            // 도주 성공/실패 로직을 추가할 수 있습니다.
            break; 
        }

        if (select == 1) {
            cout << "\n공격을 시작했습니다! " << monster->getName() << "에게!" << endl;
            cout << "\n[플레이어의 턴]" << endl;
            player->attack(monster);

            if (monster->getHP() <= 0) {
                cout << "\n" << monster->getName() << "이(가) 쓰러졌습니다!" << endl;
                delete monster;
                break;
            }

            cout << "\n[몬스터의 턴]" << endl;
            monster->attack(player);

            if (player->getHP() <= 0) {
                cout << "\n* 당신은 전투에서 패배하였습니다..." << endl;
                // monster가 쓰러지지 않았다면 여기서 monster도 delete 해야 하지만, 
                // 해당 루프를 빠져나가기 전에 delete monster가 실행되지 않아 메모리 누수가 발생할 수 있습니다.
                // 편의상 이 부분을 아래 delete player 부분과 함께 정리했습니다.
                break; 
            }
        }
        else {
            cout << "유효한 명령이 아닙니다! 다시 선택하세요!" << endl;
        }
    }

    // 메모리 정리
    if (player != nullptr)
        delete player;

    // 만약 monster가 전투에서 쓰러지지 않고 (예: 플레이어가 져서 break) 루프를 빠져나왔다면, 
    // 여기서 monster를 delete 해야 메모리 누수가 발생하지 않습니다.
    // monster가 쓰러졌을 때는 루프 안에서 delete 되었으므로, nullptr 체크가 필요합니다.
    if (monster != nullptr && monster->getHP() > 0)
        delete monster; 

    return 0;
}