#pragma once
#include "GameInfo.h"
#include "SceneManager.h"

class CBaseScene
{
	//각각의 레벨이 알아야 할 레벨이 몰까? 
	// 이전 레벨의 타입? 그건 매니저가 알면 끝?
	// 내 레벨 타입? 


public:
	CBaseScene() = default;
	~CBaseScene() = default;
public:
	virtual bool Init() = 0;
	virtual void Update() = 0;
	virtual void Draw() = 0;
};

