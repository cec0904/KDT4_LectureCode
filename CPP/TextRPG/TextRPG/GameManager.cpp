#include "GameManager.h"

#include "SceneManager.h"

#include "Player.h"
#include "Monster.h"

CGameManager::CGameManager()
{
	//생성자 
	mPlayer = nullptr;
}

CGameManager::~CGameManager()
{
	//소멸자 
}

// #게임시작 
void CGameManager::GameRun()
{
	//게임 시작을 알리고싶다.
	//게임 초기화 Init
	if (!Init())
	{
		assert(0);
	}

	//게임 종료전까지 반복 while
	while (true)
	{
		//게임 그려주기	Draw
		Draw();
		//입력을 마지막에 해준다. 
		Input();
		//게임 로직 업데이트 update
		Update();
		//게임 로직 업데이트후에 마무리 해준다. 
		PostUpdate();
	}
	//게임 끝 해제해주기 Release
	Release();
}

void CGameManager::NextStage()
{
	mStageLevel += 1;
	//SYSCLS;

	//미리 커파일된 헤더에서 함수 호출할수있다. 
	GlobalFunc::PrintUpFloor();	//문열리기 연출을 하고싶었다. 
	//COUTN("다음 층으로 이동합니다. ");
	//COUTN("...");
	//Sleep(1000);
	//COUTN("...");
	//Sleep(1000);
	//COUTN("...");
	//Sleep(1000);
	//COUTN(mStageLevel << "층에 도착했습니다.");
}

bool CGameManager::CreateMonster()
{
	//몬스터를 랜덤하게 생성시켜주는 함수이다. 

	mMonster = new CMonster;
	if (mMonster == nullptr)
	{
		assert(0);
		return false;
	}

	//mMonster;	//랜덤하게 해당 몬스터 셋팅하기 //어떤 몬스터냐 



	return false;
}

bool CGameManager::IsValidMonster()
{
	if (mMonster)
		return true;
	
	return false;
}

void CGameManager::DeleteMonster()
{
	if (mMonster)
		delete mMonster;

	mMonster = nullptr;
}

void CGameManager::CombatEnd()
{
	//전투가 끝났다. 
	//플레이어 경험치 증가. 
	mPlayer->AddExp(mMonster->GetExp());
	//돈도 줘야한다?
	mPlayer->AddMoney(mMonster->GetMoney());
	
	//플레이어의 상태를 기본 상태로 변경해줘야 한다. 
	mPlayer->SetState(ePlayerState::research);

	// 몬스터삭제
	DeleteMonster();
}



bool CGameManager::Init()
{
	//난수 초기화 -> 현재 시간으로 난수발생기를초기화 한다. 
	srand((unsigned int)time(0));

	//매니져 초기화
	if (!CSceneManager::GetInst()->Init())
	{
		//씬 매니져 초기화 실패
		assert(0);
	}

	//게임초기화 시작 
	//플레이어 생성 
	mPlayer = new CPlayer;
	if (mPlayer == nullptr)
	{
		assert(0);
		return false;
	}
	//플레이어초기화 
	mPlayer->Init();

	return true;
}

void CGameManager::GameProgressDraw()
{
	COUTN("-------------- 멸망의 탑 --------------");
	COUTN("|                                     |");
	COUTN("|           "<< mStageLevel<<"층 진행중                |");
	COUTN("|                                     |");
	COUTN("---------------------------------------");
}

void CGameManager::Update()
{

	CSceneManager::GetInst()->Update();



	if (mPlayer)
	{
		mPlayer->Update();
	}

	if (mMonster)
	{
		mMonster->Update();
	}

}

void CGameManager::PostUpdate()
{
	CSceneManager::GetInst()->PostUpdate();

	if (mPlayer)
	{
		mPlayer->PostUpdate();
	}

	if (mMonster)
	{
		mMonster->PostUpdate();
	}
}

void CGameManager::Draw()
{
	//화면 초기화 
	SYSCLS;

	CSceneManager::GetInst()->Draw();

	//지금 게임이 몇층에서 진행되고 있는지 출력해준다. 
	GameProgressDraw();

	if (mMonster)
		mMonster->Draw();

	//항상 nullptr 체크하는 버릇은 좋은거다. 
	//실수방지
	if (mPlayer)
		mPlayer->Draw();

}

void CGameManager::Release()
{
	//게임종료 
	CSceneManager::GetInst()->Release();


	//플레이어 해제 
	if (mPlayer)
	{
		delete mPlayer;
		mPlayer = nullptr;
	}
	//종료하게 되면 몬스터도 해제한다.
	if (mMonster)
	{
		delete mMonster;
		mMonster = nullptr;
	}
}

void CGameManager::Input()
{
	COUTN("-------------------------------------");
	COUT("행동을 선택해 주세요 : ");
	std::cin >> mInputMessage;
	SYSPAUSE;
	COUTN("-------------------------------------");
}
