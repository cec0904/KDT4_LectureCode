#include "Object.h"

CObject::CObject() :
	mBingoCount(0)
{
	//배열 초기화
	mBingo.resize(25);	//reserve 랑 차이 기억해두기
	for (int i = 0; i < 25; ++i)
	{
		mBingo[i] = i + 1;	//1~ 25까지 숫자로 초기화 해준다. 
	}

	//셔플 해준다.
	Shuffle();

}

CObject::~CObject()
{
}

void CObject::Shuffle(int _SuffleCount)
{
	for (int i = 0; i < _SuffleCount; ++i)
	{
		int RandomIndex1 = rand() % BINGOSIZE;
		int RandomIndex2 = rand() % BINGOSIZE;
		int temp = 0;

		//스왑 
		temp = mBingo[RandomIndex1];
		mBingo[RandomIndex1] = mBingo[RandomIndex2];
		mBingo[RandomIndex2] = temp;
	}
}


bool CObject::BingoMarking(const int& _input)
{
	//들어온 숫자가 배열에 있는지 검사하고
	int index = CheckDuplicate(_input);
	if (index != DUPLICATE_NUMBER)
	{
		//숫자가 있으면 값을 INTMAX 로 변경
		mBingo[index] = INT_MAX;
		return true;
	}
	//중복 숫자면 false 
	return false;
}

int CObject::CheckDuplicate(const int& _input)
{
	//들어온 숫자가 배열에 있는지 검사하고
	for (int i = 0; i < BINGOSIZE; ++i)
	{
		if (mBingo[i] == _input)
		{
			return i;
		}
	}
	return DUPLICATE_NUMBER;
}

const int CObject::UpdateBingoCount()
{
	//빙고 갯수 초기화 
	mBingoCount = 0;	
	// 가로세로 빙고 갯수 받아오기 
	mBingoCount = CheckRowColumn();
	// 대각선 빙고 갯수 더해주기 
	mBingoCount += CheckCross();

	return mBingoCount;
}

int CObject::CheckRowColumn() const
{
	int totalLineCount = 0;
	int StartCheck1 = 0, StartCheck2 = 0; // 한 줄에 별의 갯수를 센다. 

	// 가로 세로 
	for (int i = 0; i < 5; ++i)
	{
		StartCheck1 = 0;
		StartCheck2 = 0;

		for (int j = 0; j < 5; ++j)
		{
			//가로줄 체크해봅시다. 
			if (mBingo[i * 5 + j] == INT_MAX)
			{
				++StartCheck1;
			}
			//세로줄
			if (mBingo[i + j * 5] == INT_MAX)
			{
				++StartCheck2;
			}
		}
		if (StartCheck1 == 5)
		{
			++totalLineCount;

		}
		if (StartCheck2 == 5)
		{
			++totalLineCount;
		}
	}

	return totalLineCount;
}

int CObject::CheckCross() const
{
	//오른쪽위 아래쪽아래 대각선 
	int totalLineCount = 0;
	int StartCheck = 0;

	for (int i = 0; i < 25; i += 6)	// i 는 6씩 증가해야한다. 
	{
		if (mBingo[i] == INT_MAX)
		{
			//대각선이 별이냐? 
			++StartCheck;
		}
	}
	if (StartCheck == 5)
	{
		++totalLineCount;
	}

	//왼쪽위 오른쪽아래 대각선 
	StartCheck = 0;

	//인덱스 4로 시작해서 4씩 증가하고 20까지 검사해야한다. 
	for (int i = 4; i <= 20; i += 4)
	{
		if (mBingo[i] == INT_MAX)
		{
			//대각선이 별이냐? 
			++StartCheck;
		}

	}
	if (StartCheck == 5)
	{
		++totalLineCount;
	}
	return totalLineCount;
}
