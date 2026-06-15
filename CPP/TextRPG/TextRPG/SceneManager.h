#pragma once
#include "GameInfo.h"

enum class eSceneType
{
	LOBBY,
	SELECT,
	COMBAT,
	MAX
};

class CSceneManager
{
private:
	std::vector<class CBaseScene*> mScenes;
	CBaseScene* mCurScene = nullptr;

public:
	//초기화
	bool Init();
	//게임 로직 업데이트 update
	void Update();
	//게임 업데이트 후 시점
	void PostUpdate();
	//게임 그려주기	Draw
	void Draw();
	//게임 끝 해제해주기 Release
	void Release();

private:
	DECLARE_SINGLETON(CSceneManager);

	
};

