#pragma once
#include "GameInfo.h"
#include <vector>

class CSnake
{
	//friend 키워드를 사용하면 private 접근지정자 라도 보여주는것을 허용한다. 
	friend class CGameManger;

private:
	std::vector<POS> mSnake;
	DIR mDir;
	//머리 몸통
public:
	CSnake();
	~CSnake();

	void Move();
	void LevelUP();

	void SetDir(DIR _dir)
	{
		mDir = _dir;
	}
	DIR GetDir()
	{
		return mDir;
	}

	POS GetHeadPos()
	{
		return mSnake.front(); //배열에 가장 앞 0번 인덱스가 머리다 .
	}


};

