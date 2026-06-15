#include "Ai.h"

CAi::CAi()
{
}

CAi::~CAi()
{
}

int CAi::GetAIInputNumber()
{
	//AI 가 뽑을 숫자는 
	int AISelectTotalNum = 0;//AI 가 선택할수 있는 숫자의갯수 

	//AI 숫자 뽑기
	int AISelect[BINGOSIZE] = {};	// 중복숫자 없애기용도 

	//중복 없애기 
	for (int i = 0; i < BINGOSIZE; ++i)
	{
		if (mBingo[i] != INT_MAX)
		{
			AISelect[AISelectTotalNum] = mBingo[i];
			++AISelectTotalNum;
		}
	}

	
	if (AISelectTotalNum == 0)
	{
		//뽑을 숫자가 없으면 안되는데 실행된거면 문제가 있는 경우다.
		assert(0);
	}

	//int SelectAIIndex = rand() % 25;	//버그 수정전 
	int SelectAIIndex = rand() % AISelectTotalNum;

	int AIInput = AISelect[SelectAIIndex];

	cout << "AI가 선택한 숫자는? : " << AIInput << endl;
	system("pause");

	return AIInput;
}
