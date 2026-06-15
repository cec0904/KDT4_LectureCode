#include "Monster.h"
#include "Player.h"
#include "GameManager.h"

CMonster::CMonster()
{
    
}

CMonster::~CMonster()
{

}

bool CMonster::Init()
{
    //몬스터 종료 받고 랜덤하게 스탯을 부여한다. 
    mMonsterType = (eMonsterType)(rand() % (int)eMonsterType::End);

    mMonsterType = eMonsterType::Slime;
    switch (mMonsterType)
    {
    case eMonsterType::Slime:
        //이름 능력치 등등 넣는 함수가 필요하다. 
        MonsterSetting("슬라임", 1, 1000, 100, 50, 3, 0);
        //함수 포인터를 이용해서 슬라임을 출력해줄 것이다. 
        mDrawMonserImage = GlobalFunc::PrintSlimeImage;
        break;

    case eMonsterType::Goblin:
        break;
    case eMonsterType::Orc:
        break;
    }



    return true;
}

void CMonster::Draw()
{
    MonsterInfoDraw();
}


void CMonster::MonsterInfoDraw()
{

    COUTN("-------------- 몬스터 정보 --------------");
    //이름
    COUT("이름\t: " << mName << "\t\t|\t");
    //직업
    COUTN("종족\t: " << MonsterTypeToString(mMonsterType));
    //체력 
    COUT("체력\t: " << mHP << " / " << mMaxHP << "\t|\t");
    //레벨
    COUTN("레벨\t: " << mLevel);
    //ATK
    COUT("공격력\t: " << mATK << "\t\t|\t");
    //DEF
    COUTN("방어력\t: " << mDEF);
    COUTN("-------------------------------------");
    mDrawMonserImage();
    COUTN("-------------------------------------");
}

std::string CMonster::MonsterTypeToString(eMonsterType _monstertype)
{
    switch (_monstertype)
    {
    case eMonsterType::Slime:
        return "액채형";
    case eMonsterType::Goblin:
        return "소형";
    case eMonsterType::Orc:
        return "대형";
    }


    return std::string();
}



void CMonster::Update()
{
    //동적으로 생성되고 나서 초기화를 해준다. 
    if (!bIsInit)
    {
        bIsInit = Init();
        return;
    }
 
    //몬스터
    // 플레이어를 가져오고
    CPlayer* pPlayer = CGameManager::GetInst()->GetPlayer();
    if (pPlayer == nullptr)
    {
        assert(0);  //개발할때 강제로 오류를 발생한다. 
        return;
    }
    //플레이어에게 대미지를 준다. 
    pPlayer->TakeDamage(mATK);
}

void CMonster::PostUpdate()
{
    if (mHP <= 0)
    {
        //어? 몬스터 죽었네?
        //전투 종료 
        CGameManager::GetInst()->CombatEnd();
    }
}

void CMonster::TakeDamage(int _damage)
{
    //부모꺼
    //CObject::TakeDamage(_damage);
    int totalDmg = _damage - mDEF;
    if (totalDmg < 1)   //삼항 연산자 사용 안할 시 
    {
        totalDmg = 1;
    }
    mHP -= totalDmg;
}

void CMonster::MonsterSetting(std::string _name, int _level, int _exp, int _money, int _hp, int _atk, int _def)
{
    //기본 능력치 셋팅 한다. 
    mName = _name;
    mLevel = _level;
    mEXP = _exp;
    mMoney = _money;
    mMaxHP = _hp;
    mHP = mMaxHP;
    mATK = _atk;
    mDEF = _def;
}
