//"Goblin,Orc,Dragon,Skeleton,Zombie,Troll,Vampire,Ghost,Hydra,Slime";
//해당 문자열 분리해서	//strtok
// 배열에 넣고
//cin 입력시 해당 몬스터문자열이 있는지 여부 출력 //strcmp

#include <iostream>
#include <cstring>

#define MONSTER_LIST_COUNT 10
#define MONSTER_NAME_MAX_LENGTH 50

int main()
{
	char Monsters[] = "고블린,오크,드래곤,스켈레톤,좀비,트롤,뱀파이어,유령,히드라,슬라임";

	char monsterList[MONSTER_LIST_COUNT][MONSTER_NAME_MAX_LENGTH]{};

	char* token = nullptr;
	char* context = nullptr;
	token = strtok_s(Monsters, ",", &context);

	// 문자열 나누기 
	int count = 0;
	while (token != nullptr)
	{
		strcpy_s(monsterList[count], MONSTER_NAME_MAX_LENGTH, token);
		token = strtok_s(nullptr, ",", &context);
		++count;
	}

	while (true)
	{
		//입력 받기 
		char Input[MONSTER_NAME_MAX_LENGTH]{};
		std::cout << "찾고싶은 몬스터는?" << std::endl;
		std::cin >> Input;

		//문자열 비교 
		bool bIsMonsterValid = false;

		for (int i = 0; i < MONSTER_LIST_COUNT; ++i)
		{
			//문자열 비교는 strcmp
			if (strcmp(Input, monsterList[i]) == 0)	// strcmp의 결과가 0이면 같다를 의미한다.
			{
				bIsMonsterValid = true;

			}
		}

		if (bIsMonsterValid)
		{
			std::cout << "몬스터가 리스트에 존재합니다.";
		}
		else
		{
			std::cout << "몬스터가 리스트에 없습니다.";
		}


	}



	return 0;
}