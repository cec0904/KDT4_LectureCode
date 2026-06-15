#include <iostream>
#include <string>
#include <vector>

class CObject;
class CPlayer;
class CMonster;

typedef void(CObject::* pEventFunc)(int);

struct sEvent
{
	CObject* callObj;
	pEventFunc func;
};


class CObject
{
protected:
	std::string mName;
	int mHP = 100;

public:
	CObject(const std::string& name) : mName(name), mHP(100){}
	virtual ~CObject() = default;

	virtual void OnReceiveEvent(int _value)
	{
		//이거 상속받으면 함수 포인터 호출.
	}

	virtual void DamageMessage(int damage)
	{
	}
	virtual void HalfHP(int _exp)
	{
	}
	virtual void Die(int _exp)
	{
	}


};

class CPlayer : public CObject
{
private:
	int mExp;

public:
	CPlayer(std::string _name) 
		: CObject(_name), 
		mExp(0) 
	{ 
	}
	~CPlayer() = default;

	virtual void OnReceiveEvent(int exp) override	//override 키워드 이용해서 가상함수 문제 없는지 확인한다. 
	{
		mExp += exp;
		std::cout << "플레이어" << mName << "은 " << exp << "경험치를 획득했습니다." << std::endl;
		std::cout << " 현재 경험치는 " << mExp << " 입니다." << std::endl;
	}
};

class CMonster : public CObject
{
private:

	int mExp = 30;

	//피격을 맞았을때 호출해줄 함수포인터 모음
	//생각해봐야 할게 생겼다. 
	//일반 함수는 호출할 함수 주소만 있으면됬는데
	// 멤버함수는 누가 이함수를 호출할지 필요하다....
	// 그럼 객체도 같이 넣어줘야한다. 
	std::vector<sEvent> mEvents;	// 객체와 함수 포인터를 들고있는 구조체를 하나 만들어서 들고있는다. 

public:
	CMonster(std::string _name)
		: CObject(_name),
		mExp(30)
	{
	}
	~CMonster() = default;

	void AddEvent(CObject* _obj, pEventFunc _func)
	{
		//어떤 객채의함수를 넣어줄지 구조체로 넣어준다. 
		mEvents.push_back({ _obj, _func });
	}

	//대미지 입었을때 호출해준다. 
	void takeDame(int _damage)
	{
		mHP -= _damage;

		for (auto event : mEvents)
		{
			//넣어둔 객체의 함수로 호출 해준다. 
			(event.callObj->*event.func)(mExp);
		}
	}

	virtual void DamageMessage(int damage) override
	{
		std::cout << "공격을 받았습니다." << std::endl;
	}
	virtual void HalfHP(int _exp) override
	{
		if (mHP <= 50)
		{
			std::cout << mName << "의 체력이 50%이하 입니다." << std::endl;
		}
	}
	virtual void Die(int _exp) override
	{
		if (mHP <= 0)
		{
			std::cout << mName << "이 죽었습니다." << std::endl;
		}
	}

};

class CQuestSystem : public CObject
{
private:
	int curExp = 0;
	int MaxExp = 100;
	bool mIsQuestDone = false;
public:
	CQuestSystem(std::string name)
		: CObject(name)
	{

	}

	virtual void OnReceiveEvent(int exp)
	{
		std::cout <<std::endl;
		if (curExp >= MaxExp)
		{
			std::cout << mName << " 완료!!!" << std::endl;
			return;
		}

		std::cout << mName << " 퀘스트 진행중!" << std::endl;
		curExp += exp;

		if (curExp > MaxExp)
		{
			curExp = MaxExp;
		}
		std::cout << "목표 " << curExp<< " / "<< MaxExp << std::endl;
	}

};


int main()
{
	CPlayer Player("전사");
	CMonster Slime("슬라임");
	CQuestSystem expQuest("경험치 모으기");

	Slime.AddEvent(&Player, &CObject::OnReceiveEvent);
	Slime.AddEvent(&Slime, &CObject::DamageMessage);
	Slime.AddEvent(&Slime, &CObject::HalfHP);
	Slime.AddEvent(&Slime, &CObject::Die);
	Slime.AddEvent(&expQuest, &CObject::OnReceiveEvent);


	//////
	Slime.takeDame(10);
	Slime.takeDame(10);
	Slime.takeDame(10);
	Slime.takeDame(10);
	Slime.takeDame(30);
	Slime.takeDame(30);

	return 0;	
}