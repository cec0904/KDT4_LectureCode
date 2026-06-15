#pragma once
#include "GameInfo.h"

class CApple
{
private:
	POS mPos;
public:
	CApple();
	~CApple() = default;

	POS GetApplePos()
	{
		return mPos;
	}
	
	void Respawn();
};

