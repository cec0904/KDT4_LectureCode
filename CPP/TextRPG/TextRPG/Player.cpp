#include "Player.h"
#include "GameManager.h"
#include "Monster.h"

CPlayer::CPlayer()
	: mState(ePlayerState::research)
{

}

CPlayer::~CPlayer()
{
}

bool CPlayer::Init()
{
	//이때 타이틀 보여주면서 
	//printf("\n");

	//printf("  ████   ████  ████   ████  ████   ████  ████   ████\n");
	//printf("  █  █   █  █  █  █   █  █  █  █   █  █  █  █   █  █\n");
	//printf("  █  █   █  █  █  █   █  █  █  █   █  █  █  █   █  █\n");
	//printf("  █  █   █  █  █  █   █  █  █  █   █  █  █  █   █  █\n");
	//printf("  ████   ████  ████   ████  ████   ████  ████   ████\n");
	//printf("\n");

	COUTN("");
	COUTN_BLUE	("  ████   ████  ████   ████  ████   ████  ████   ████");
	COUTN_GREEN	("  █  █   █  █  █  █   █  █  █  █   █  █  █  █   █  █");
	COUTN_RED	("  █  █   █  █  █  █   █  █  █  █   █  █  █  █   █  █");
	COUTN_BLUE	("  █  █   █  █  █  █   █  █  █  █   █  █  █  █   █  █");
	COUTN_GREEN	("  ████   ████  ████   ████  ████   ████  ████   ████");
	COUTN("");
	COUTN_RED	("  █  █   █  █  █  █   █  █  █  █   █  █  █  █   █  █");

	printf("      ㅁㅁㅁㅁㅁㅁㅁㅁㅁㅁㅁㅁㅁㅁㅁㅁㅁㅁㅁㅁ\n");
	printf("      ㅁ                                    ㅁ\n");
	printf("      ㅁ          멸  망  의   탑           ㅁ\n");
	printf("      ㅁ                                    ㅁ\n");
	printf("      ㅁㅁㅁㅁㅁㅁㅁㅁㅁㅁㅁㅁㅁㅁㅁㅁㅁㅁㅁㅁ\n");
	printf("                Doom Tower\n\n");


	//아래다가는 플레이어 이름 입력받기
	COUT("이름을 입력해주세요 : ")
		std::cin >> mName;

	//직업을 선택하세요.
	int selecetJob = 0;
	do
	{
		COUTN("직업을 선택해주세요.");
		COUTN("1.전사 2.마법사 3.도적 4.궁수");
		std::cin >> selecetJob;
	} while (selecetJob < 1 || selecetJob > 4);

	//직업에 따라 시작 스탯을 다르게 한다. 
	mJob = (eJobClass)selecetJob;
	switch (mJob)
	{
	case eJobClass::Warrior:	//전사 
		AllStateSet(200, 10, 6);
		break;
	case eJobClass::Wizard:	//마법사
		AllStateSet(150, 17, 0);
		break;
	case eJobClass::Thief:	//도적
		AllStateSet(130, 11, 3);
		break;
	case eJobClass::Archer:	//궁수
		AllStateSet(150, 14, 2);
		break;
	}

	return true;
}

void CPlayer::Draw()
{
	//플레이어의 기본 정보를 출력해준다. 
	PlayerInfoDraw();

	//플레이어가 할수있는일
	//일반 상태일때
	if (mState == ePlayerState::research)
	{
		PlayerSearchDraw();
	}
	else if(mState == ePlayerState::combat)
	{
		PlayerCombatDraw();
	}
	//전투상황일때 
}

void CPlayer::Update()
{
	int message = CGameManager::GetInst()->GetInputMessage();

	switch (mState)
	{
	case ePlayerState::research:	//일반 상태일때 
		BasicStateUpdate(message);
		break;
	case ePlayerState::combat:	//나중에 전투가 시작되었을때 
		CombatStateUpdate(message);
		break;
	}




}

void CPlayer::PostUpdate()
{

}

void CPlayer::TakeDamage(int _damage)
{
	//자식꺼에서 부모꺼 함수도 같이 호출하고싶다? 
	//CObject::TakeDamage(_damage);

	//내가 방어모드다 ? 방어력의 1.2배를 하고싶다. 
	
	int totalDmg = _damage - (int)((float)mDEF * (mCombatMod == ePlayerCombatMod::Defense ? DEFAULT_DEF_UP_RATE : DEFAULT_NOMAL_RATE));
	mHP -= totalDmg < 1 ? 1 : totalDmg;	//완전 방어는 없는 게임을 만들고싶다. 
}

void CPlayer::AddExp(int _exp)
{
	//경험치를 증가시켜주고 
	while (_exp > 0)
	{
		int temp = mMaxExp - mEXP;
		mEXP += _exp;	// 경험치 올려주고
		if (mEXP >= mMaxExp)// 레벨업 했으면 
		{
			++mLevel;
			COUTN("1 레벨이 증가하였습니다.");
			mEXP = 0;
			mMaxExp = (int)((float)mMaxExp * 1.5);
		}

		// 올려주고 남은걸 구해야한다. 
		_exp -= temp;
	}
}

void CPlayer::AddMoney(int _money)
{
	mMoney += _money;
}

void CPlayer::PlayerInfoDraw()
{

	COUTN("-------------- 플레이어 정보 --------------");
	//이름
	COUT("이름\t: " << mName << "\t\t|\t");
	//직업
	COUTN("직업\t: " << JobToString(mJob));
	//경험치/최대 목표 경험치 
	COUT("경험치\t: " << mEXP << " / " << mMaxExp << "\t|\t");
	//레벨
	COUTN("레벨\t: " << mLevel);
	//체력 
	COUT("체력\t: " << mHP << " / " << mMaxHP << "\t|\t");
	//돈
	COUTN("돈\t: " << mMoney);
	//ATK
	COUT("공격력\t: " << mATK << "\t\t|\t");
	//DEF
	COUTN("방어력\t: " << mDEF);
	COUTN("-------------------------------------");
}

void CPlayer::PlayerSearchDraw()
{
	COUTN("");
	COUTN("\t=================================");
	COUTN("\t|            행동 선택           |");
	COUTN("\t---------------------------------");
	COUTN("\t|     [1] 탐색        [2] 휴식   |");
	COUTN("\t=================================");
}

void CPlayer::PlayerCombatDraw()
{
	COUTN("");
	COUTN("\t=================================");
	COUTN("\t|            행동 선택           |");
	COUTN("\t---------------------------------");
	COUTN("\t|   [1] 공격 [2] 방어 [3] 도망   |");
	COUTN("\t=================================");
}

std::string CPlayer::JobToString(eJobClass _job)
{
	switch (_job)
	{
	case eJobClass::Warrior:
		return std::string("전사");
	case eJobClass::Wizard:
		return std::string("마법사");
	case eJobClass::Thief:
		return std::string("도적");
	case eJobClass::Archer:
		return std::string("궁수");
	}
	return std::string("잘못된직업");
}

void CPlayer::BasicStateUpdate(int _message)
{
	switch (_message)
	{
	case 1:	// 탐색 
		SearchUpdate(_message);
		break;
	case 2:	// 휴식 

		break;
	}
}

void CPlayer::CombatStateUpdate(int _message)
{
	CGameManager* GameMgr = CGameManager::GetInst();
	CMonster* pMonster = GameMgr->GetMoneter();
	switch (_message)
	{
	case 1:	// 공격

		mCombatMod = ePlayerCombatMod::Attack;
		//CGameManager::GetInst()->GetMoneter()->TakeDamage(mATK);
		pMonster->TakeDamage(mATK);	//호출한 객채한테 피해를 주는 멤버 함수이다. 
									//몬스터에게 내 공격력 만큼 피해를 준다. 


		COUTN(mName << "이 " << pMonster->GetName() << "에게 피해를 줬습니다.");
		SYSPAUSE;
		break;
	case 2:	// 방어 
		//플레이어가 방어 상태가 되었다고 상태값을 저장하고싶다. 
		mCombatMod = ePlayerCombatMod::Defense;
		COUTN(mName<<"이 방어를 선택했습니다.");
		SYSPAUSE;
		break;
	case 3:	// 도망
		mCombatMod = ePlayerCombatMod::Run;
		COUTN(mName << "이 도망을 선택했습니다.");
		//도망? 그럼 전투 상태를 끝내야겠네?
		mState = ePlayerState::research;	//지금은 combat이였는데 research 상태로 다시 변경해준다. 
		// 몬스터 객체 정리해줘야겠네?
		GameMgr->DeleteMonster();
		SYSPAUSE;
		break;
	}

}

void CPlayer::SearchUpdate(int _message)
{
	//나중에 함수화 해야한다. 

		//탐색 중입니다. 
	COUTN("탐색 중 입니다.");
	// 3초정도 뜸들이고 
	Sleep(1000);
	COUTN("...");
	Sleep(1000);
	COUTN("...");
	Sleep(1000);
	COUTN("...");

	//랜덤하게 
	int temp = 0;
	temp = (rand() % (int)eEventType::MAX);

	/*1. 아무것도 못찾음
2. 몬스터 조우
3. 보물 찾기
4. 다음 층 이동*/

//switch ((eEventType)behavior)
	switch ((eEventType)temp)
	{
	case eEventType::NONE:
		//아무것도 못찾았습니다. 
		//그럼 그냥 다시 행동 선택하게 한다. 
		COUTN("아무것도 못찾았습니다.");
		SYSPAUSE;
		break;
	case eEventType::Next:
		//타워의 다음층으로 이동시켜야한다. 
		// 층을 어디에 저장할지 생각해 봐야할거같다. 
		CGameManager::GetInst()->NextStage();
		break;
	case eEventType::Tresure:
		//보물을 찾았습니다.
		//골드(돈)가 증가하면 될거같고.
		temp = 0;
		temp = rand() % 1000;
		COUTN(temp << "원을 찾았습니다. ");
		mMoney += temp;
		SYSPAUSE;
		break;
	case eEventType::Enemy:
		// 적을 생성시켜준다. 
		//어 이미 몬스터가 있어? 
		if (CGameManager::GetInst()->IsValidMonster())
		{
			assert(0);
			//삭제하고
			//CGameManager::GetInst()->DeleteMonster();
			return;
		}

		//이때 몬스터를 만들어 주고싶다. 
		CGameManager::GetInst()->CreateMonster();
		//플레이어는 전투중 상태로 변경한다. 
		mState = ePlayerState::combat;


		break;
	}
}
