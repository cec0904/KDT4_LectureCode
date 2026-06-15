#pragma once
#include "Object.h"

class CMonster : public CObject
{
protected:
	bool bIsInit = false; // 초기화 여부 

	eMonsterType mMonsterType;
	//몬스터를 그려주는 함수를 만들것이다. 
	void (*mDrawMonserImage)();

protected:
	void MonsterInfoDraw();
	
	//몬스터 타입 넣어주면 그 해당 종족 
	static std::string MonsterTypeToString(eMonsterType _monstertype);


public:
	CMonster();
	~CMonster();

	virtual bool Init() override;
	virtual void Draw() override;
	virtual void Update() override;
	virtual void PostUpdate() override;

	virtual void TakeDamage(int _damage) override;


	eMonsterType GetMonsterType() { return mMonsterType; }
	void SetMonsterType(eMonsterType _type) { mMonsterType = _type; }

	void MonsterSetting(std::string _name, int _level, int _exp, int _money, int _hp, int _atk, int _def);
};

