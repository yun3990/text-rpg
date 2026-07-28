#include <iostream>
#include <string>
#include <limits>
#include <vector>
#include <random>
#include <algorithm>
//
#include "Player.h"
#include "Monster.h"
#include "Items.h"

#include "Warrior.h"
#include "Magician.h"
#include "Thief.h"
#include "Archer.h"

#include "Slime.h"
#include "Goblin.h"

#include "AlchemyWorkshop.h"
//
using namespace std;
void PlayerEnter()
{
	cout << "\n...\n";

	cin.get();
}

int InputNumber(int min, int max)
{
	int number;

	while (true)
	{
		cin >> number;

		if (cin.fail())
		{
			cin.clear();

			cin.ignore(
				numeric_limits<streamsize>::max(),
				'\n'
			);

			cout << "숫자만 입력해주세요: ";
			continue;
		}

		cin.ignore(
			numeric_limits<streamsize>::max(),
			'\n'
		);

		if (number < min || number > max)
		{
			cout << min << "부터 "
				<< max << "까지 입력해주세요: ";
			continue;
		}

		return number;
	}
}
void printStatus(string& name, int stat[])
{

	cout << "========================================== \n";
	cout << "[던전 탈출 텍스트 RPG] \n";
	cout << "========================================== \n";
	while (true)
	{
		cout << "용사의 이름을 입력해주세요 : ";
		cin >> name;

		if (name.size() > 1 && name.size() <= 12)
		{
			break;
		}
		else
		{
			cout << "2글자 이상 12글자 이하로 작성해주세요";
		}
	}

	while (true)
	{
		cout << "HP와 MP를 입력해주세요: ";
		cin >> stat[0];

		cin >> stat[1];

		if (cin.fail())
		{
			cin.clear();

			cin.ignore(
				numeric_limits<streamsize>::max(),
				'\n'
			);

			cout << "숫자만 입력해주세요.\n";
			continue;
		}

		cin.ignore(
			numeric_limits<streamsize>::max(),
			'\n'
		);

		if (stat[0] > 50 && stat[1] > 50)
		{
			break;
		}
		else
		{
			cout << "50이상으로 작성해주세요\n";

		}
	}
	while (true)
	{
		cout << "공격력과 방어력을 입력해주세요: ";
		cin >> stat[2];
		cin >> stat[3];


		if (cin.fail())
		{
			cin.clear();

			cin.ignore(
				numeric_limits<streamsize>::max(),
				'\n'
			);

			cout << "숫자만 입력해주세요.\n";
			continue;
		}

		cin.ignore(
			numeric_limits<streamsize>::max(),
			'\n'
		);

		if (stat[2] > 50 && stat[3] > 50)
		{
			break;
		}
		else
		{
			cout << "50이상으로 작성해주세요\n";
		}
	}
	cout << "==================================== \n";
	cout << name << "의 현재 능력치 \n";
	cout << "==================================== \n";
	cout << "HP : " << stat[0] << " MP : " << stat[1] << endl;
	cout << "공격력: " << stat[2] << " 방어력: " << stat[3] << endl;
	cout << "==================================== \n";

	int hpPo = 5, mpPo = 5, statNum;
	bool isStart = false;
	cout << " HP 증가 " << hpPo << "개, MP 증가 " << mpPo << "개가 기본 지급되었습니다.\n";
	cout << "==================================== \n";
	cout << "< 캐릭터 강화 >\n";
	cout << "1. HP UP    2. MP UP    3. 공격력 2배\n";
	cout << "4. 방어력 2배  5. 현재 능력치  0. 게임 시작\n";
	cout << "==================================== \n";

	while (!isStart)
	{
		cout << "번호를 선택해 주세요: ";
		statNum = InputNumber(0, 5);

		
		switch (statNum)
		{
		case 0:
			cout << "게임을 시작합니다!";
			isStart = true;
			break;
		case 1:
			if (0 < hpPo)
			{
				stat[0] += 20;
				hpPo -= 1;
				cout << "* HP가 20 증가했습니다. (HP 증가 차감: 남은 증가 " << hpPo << "개)\n";
			}
			else
			{
				cout << "남은포션 없음\n";
			}
			break;
		case 2:
			if (0 < mpPo)
			{
				stat[1] += 20;
				mpPo -= 1;
				cout << "* MP가 20 증가했습니다. (MP 증가 차감: 남은 증가 " << mpPo << "개)\n";
			}
			else
			{
				cout << "남은증가 없음\n";
			}
			break;
		case 3:
			stat[2] *= 2;
			cout << "공격력 2배\n";
			break;
		case 4:
			stat[3] *= 2;
			cout << "방어력 2배\n";
			break;
		case 5:
			cout << "HP: " << stat[0] << "MP: " << stat[1] << "공격력: " << stat[2] << "방어력: " << stat[3] << endl;
			break;
		default:
			cout << "0~5 숫자만입력해주세요\n";
			break;
		}
	}
}



vector<Items> inventory;

void Battles(Player* player, Monster* monster, vector<Items>& inventory)
{
	const Items& droppedItem = monster->getDropItem();


	cout << "던전 입장!\n"
		<< monster->getMonsterName() << " 몬스터 출현!\n";

	cout << "[전투 시작!] " << player->getPlayerName() << "(" << player->getPlayerJob() << ") vs "
		<< monster->getMonsterName() << endl; ;

	while (player->getPlayerHp() > 0 && monster->getMonsterHp() > 0)
	{
		PlayerEnter();

		cout << "--- 플레이어 턴---\n";
		player->PlayerAttacks();

		int damage = player->getPlayerAttack() - monster->getMonsterDefence();

		if (damage <= 0)
		{
			damage = 1;
		}
		int currentMonHp = monster->getMonsterHp();

		monster->setMonsterHp(currentMonHp - damage);

		cout << "*" << monster->getMonsterName() << "에게 " << damage << "데미지!\n";
		cout << monster->getMonsterName() << " HP: " << currentMonHp << " -> " << monster->getMonsterHp() << endl;

		if (monster->getMonsterHp() <= 0)
		{
			break;
		}
		PlayerEnter();


		cout << "--- 몬스터 턴 ---\n";

		monster->MonsterAttack(player);
	}

	PlayerEnter();


	if (player->getPlayerHp() > 0)
	{
		cout << monster->getMonsterName() << "(사망)\n"
			<< "==================================== \n"
			<< "★ 전투 승리! \n"
			<< monster->getMonsterName() << "의 " << droppedItem.getItemName() << " 획득!\n"
			<< "-> 인벤토리에 저장되었습니다.\n";
		inventory.push_back(droppedItem);
		PlayerEnter();

	}
	else
	{
		cout << "==================================== \n"
			<< "X 전투 패배 X \n";
	}
}



int main()
{
	string playerName;
	const int SIZE = 4;
	int stat[SIZE] = { 0 };
	printStatus(playerName, stat);
	Player* player = nullptr;
	Monster* monster = nullptr;
	AlchemyWorkshop alchemyWorkshop;

	Slime slime;

	random_device rd;      // 랜덤 시드 생성
	mt19937 gen(rd());     // 랜덤 엔진
	uniform_int_distribution<int> ranMon(1, 2);

	while (player == nullptr)
	{
		int jobNum;
		cout << "< 전직 시스템 >\n";
		cout << playerName << "님, 직업을 선택해주세요!\n";
		cout << "1. 전사   2. 마법사   3. 도적   4. 궁수\n";
		cout << "선택: ";
		jobNum = InputNumber(1, 4);
		switch (jobNum)
		{
		case 1:
			player = new Warrior(
				playerName,
				stat[0],
				stat[1],
				stat[2],
				stat[3]);
			break;
		case 2:
			player = new Magician(
				playerName,
				stat[0],
				stat[1],
				stat[2],
				stat[3]);
			break;
		case 3:
			player = new Thief(
				playerName,
				stat[0],
				stat[1],
				stat[2],
				stat[3]);
			break;
		case 4:
			player = new Archer(
				playerName,
				stat[0],
				stat[1],
				stat[2],
				stat[3]);
			break;

		default:
			cout << "1부터 4까지의 숫자만 입력해주세요.\n";

			break;
		}
	}
	player->PlayerStat();
	PlayerEnter();

	// 튜토리얼 전투 시작

	Battles(player, &slime, inventory);

	//튜토리얼 전투 end

	int menuNum = 0;
	bool isMain = false;

	while (!isMain)
	{
		cout << "\n=== 메인 메뉴 ===\n"
			<< "1. 던전 입장\n"
			<< "2. 인벤토리 확인\n"
			<< "3. 포션 제작소\n"
			<< "0. 게임 종료\n";
		cout << "선택: ";
		menuNum = InputNumber(0, 3);
		switch (menuNum)
		{
		case(0):
		{
			cout << "\n게임 종료!\n";
			isMain = true;

			break;
		}
		case(1):
		{
			int randomNumber = ranMon(gen);


			if (randomNumber == 1)
			{
				monster = new Slime();
			}
			else if (randomNumber == 2)
			{
				monster = new Goblin();
			}


			Battles(player, monster, inventory);
			delete monster;
			monster = nullptr;
		
			break;
		}
		case(2):
		{
			int index = 1;
			cout << "[ 인벤토리 (" << inventory.size() << "/" << 10 << ") ]" << endl;
			for (const Items& item : inventory)
			{
				cout << index << ". ";
				item.PrintInfo();
				index++;
			}
			break;
		}
		case(3):
		{
			alchemyWorkshop.Open();

			break;
		}
		default:
			cout << "0부터 3까지의 숫자만 입력해주세요.\n";
			break;
		}
	}

	delete player;
	player = nullptr;

	return 0;
}
