#include <iostream>
#include <vector>

//typedef를 이용해서 자료형을 만들어 준것이다. 
typedef void(*pEventFunc)(int);	

class CMonster
{
private:
	int HP = 100;
	//배열로 함수포인터를 담을 그릇 만들거다.
	//void(*pEventFunc)(int) 해당 형식의 함수포인터를 담아두겠다. 
	std::vector<pEventFunc> BindFuncs;

public:
	CMonster() = default;
	~CMonster() = default;

	void AddEvent(pEventFunc Func)
	{
		BindFuncs.push_back(Func);
	}

	void takeDamge(int _damage)
	{
		HP -= _damage;

		//대미지 들어온 함수다.
		for (auto Func : BindFuncs)
		{
			Func(HP);
		}

	}

};

void onDamageMessage(int damage)
{
	std::cout << "공격을 받았습니다." << std::endl;
}

void onMonsterHalfHP(int _hp)
{
	if (_hp <= 50)
	{
		std::cout << "몬스터에 체력이 50%이하 입니다." << std::endl;
	}
}

void onMonsterDie(int _hp)
{
	if (_hp <= 0)
	{
		std::cout << "몬스터가 죽었습니다." << std::endl;
	}
}




int main()
{
	CMonster Orc;
	
	//함수 등록 
	Orc.AddEvent(onDamageMessage);
	Orc.AddEvent(onMonsterHalfHP);
	Orc.AddEvent(onMonsterDie);

	//대미지 주기 
	Orc.takeDamge(10);
	Orc.takeDamge(20);
	Orc.takeDamge(30);
	Orc.takeDamge(50);

	return 0;
}