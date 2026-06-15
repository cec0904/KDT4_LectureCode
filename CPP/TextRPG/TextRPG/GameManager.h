#pragma once
#include "GameInfo.h"

class CGameManager
{
private:
	class CPlayer* mPlayer = nullptr;
	class CMonster* mMonster = nullptr;

	int mInputMessage = 0;

	//몇층까지 올라갔느냐?
	int mStageLevel = 1;

private:
	//게임 초기화 Init
	bool Init();

	void GameProgressDraw();


//게임 로직 업데이트 update
	void Update();
// Update 다하고 정리해주기
	void PostUpdate();
//게임 그려주기	Draw
	void Draw();
//입력받기
	void Input();
//게임 끝 해제해주기 Release
	void Release();

public:
	void GameRun();

	int GetInputMessage()
	{
		return mInputMessage;
	}

	void NextStage();

#pragma region Monster
	// 몬스터를 발견했다. 
	//몬스터를 랜덤하게 생성시켜주는 함수이다. 
	bool CreateMonster();

	bool IsValidMonster();
	void DeleteMonster();

	CMonster* GetMoneter()
	{
		return mMonster;
	}
#pragma endregion

	CPlayer* GetPlayer()
	{
		return mPlayer;
	}

	//전투가 끝났다. 
	void CombatEnd();



private:
//싱글톤 
DECLARE_SINGLETON(CGameManager)
	
};

