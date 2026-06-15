#include "LobbyScene.h"



bool CLobbyScene::Init()
{
	return false;
}

void CLobbyScene::Update()
{

}

void CLobbyScene::Draw()
{
	DrawTitle();
}

void CLobbyScene::DrawTitle()
{
	//이때 타이틀 보여주면서 
	COUTN("");
	COUTN_BLUE("  ████   ████  ████   ████  ████   ████  ████   ████");
	COUTN_GREEN("  █  █   █  █  █  █   █  █  █  █   █  █  █  █   █  █");
	COUTN_RED("  █  █   █  █  █  █   █  █  █  █   █  █  █  █   █  █");
	COUTN_BLUE("  █  █   █  █  █  █   █  █  █  █   █  █  █  █   █  █");
	COUTN_GREEN("  ████   ████  ████   ████  ████   ████  ████   ████");
	COUTN("");
	COUTN_RED("  █  █   █  █  █  █   █  █  █  █   █  █  █  █   █  █");

	printf("      ㅁㅁㅁㅁㅁㅁㅁㅁㅁㅁㅁㅁㅁㅁㅁㅁㅁㅁㅁㅁ\n");
	printf("      ㅁ                                    ㅁ\n");
	printf("      ㅁ          멸  망  의   탑           ㅁ\n");
	printf("      ㅁ                                    ㅁ\n");
	printf("      ㅁㅁㅁㅁㅁㅁㅁㅁㅁㅁㅁㅁㅁㅁㅁㅁㅁㅁㅁㅁ\n");
	printf("                Doom Tower\n\n");

	std::string name;
	//아래다가는 플레이어 이름 입력받기
	COUT("이름을 입력해주세요 : ")
		std::cin >> name;

	////직업을 선택하세요.
	//int selecetJob = 0;
	//do
	//{
	//	COUTN("직업을 선택해주세요.");
	//	COUTN("1.전사 2.마법사 3.도적 4.궁수");
	//	std::cin >> selecetJob;
	//} while (selecetJob < 1 || selecetJob > 4);

	////직업에 따라 시작 스탯을 다르게 한다. 
	//mJob = (eJobClass)selecetJob;
	//switch (mJob)
	//{
	//case eJobClass::Warrior:	//전사 
	//	AllStateSet(200, 10, 6);
	//	break;
	//case eJobClass::Wizard:	//마법사
	//	AllStateSet(150, 17, 0);
	//	break;
	//case eJobClass::Thief:	//도적
	//	AllStateSet(130, 11, 3);
	//	break;
	//case eJobClass::Archer:	//궁수
	//	AllStateSet(150, 14, 2);
	//	break;
	//}

	return;
}
