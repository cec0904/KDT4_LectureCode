/*
	베이스볼 게임
	규칙
	랜덤한 숫자 3개를 만듭니다.
	각각의 숫자는 1 ~ 9 사이에 숫자고, 중복이 없습니다(같은 수는 없다).  1 2 3 / 5 6 7
	랜덤의 범위 지정은 나머지 연산으로 할 수 있다. rand() % 원하는 범위
													0 이상 ~ 범위 미만

	숫자를 맞추는 게임인데
	랜덤한 숫자 중 같은 숫자가 있으면 ball
	숫자가 하나도 안맞으면 아웃

	숫자랑 위치도 맞추면 strik // 1순이

	숫자 위치 모두 맞추면 3스트라이크 -> 게임은 종료한다.
*/

#include <iostream>

#include <time.h>

#include <Windows.h>

using namespace std;

int main()
{
	srand((unsigned int)time(0));

	int nRandomNumbers[3] = { 1, 2, 3 };	//맞춰야 할 숫자 모음
	int nPlayerNumbers[3] = { 0, };	//플레이어가 맞춰야할 숫자 모음 

	// 랜덤한 숫자 3개 만들어보기 

	for (int i = 0; i < 3; ++i)
	{						// 0 ~ 8  -> +1 -> 1 ~ 9
		nRandomNumbers[i] = (rand() % 9) + 1; // 1 ~ 9
		//중복 검사
		for (int j = 0; j < i; ++j)	// 배열에 앞부분 데이터만 검사한다.
		{
			if (nRandomNumbers[i] == nRandomNumbers[j])
			{
				--i;
				break;
			}
		}
	}
	cout << "랜덤숫자 : " << nRandomNumbers[0] << nRandomNumbers[1] << nRandomNumbers[2] << endl;



	//맞출때까지 반복
	//스트라이크 갯수 
	
	int nStrike = 0;
	//볼 갯수
	int nBall = 0;
	//아웃 당한 횟수 


	int nOutCount = 0;
	//총 시도한 횟수 
	int nTotal = 0;

	while (true)
	{
		//플레이어 숫자 3개를 입력 받는다. 
		cout << "숫자 3개를 입력하세요(1~9, 중복없음) : ";
		cin >> nPlayerNumbers[0] >> nPlayerNumbers[1] >> nPlayerNumbers[2];

		cout << "입력된 숫자는 : " << nPlayerNumbers[0] << " , " << nPlayerNumbers[1] << " , " << nPlayerNumbers[2] << endl;

		// 스트라이크랑 볼 변수는 반복 돌때마다 초기화 해줘야한다. 
		nStrike = 0;
		nBall = 0;
		//nOutCount, nTotal 은 누적시키는 데이터이기 때문에 초기화 할 필요가 없다. 


		//스트라이크랑 볼 개수를 카운팅한다. 
		//숫자랑 위치 같으면 
		/*if (nPlayerNumbers[0] == nRandomNumbers[0] &&
			nPlayerNumbers[1] == nRandomNumbers[1] &&
			nPlayerNumbers[2] == nRandomNumbers[2])
		{
			3스트라이크의 조건이다. 
		}*/

		//i 로는 playernumbers를 접근할것이고 
		//j 로는 randomnumbers를 접근할것이다.
		for (int i = 0; i < 3; ++i)
		{
			for (int j = 0; j < 3; ++j)
			{
				//같은 숫자인지 검사 
				if (nPlayerNumbers[i] == nRandomNumbers[j])	//볼 검사 => 위치 상관 없이 값만 검사하는거다 .
				{
					//위치가 같으면 스트라이크다.
					// i == j 가 같으면 같은 인덱스 번호니까 같은 위치에 존재하는 같은 숫자이다.
					//같은 위치인지 검사 
					if (i == j)
					{
						++nStrike;
					}
					else
					{
						++nBall;
					}
				}
			}
		}

		//출력 해보기
		//아웃  -> 맞춘 숫자가 하나도 없을때 
		if (nStrike == 0 && nBall == 0)
		{
			++nOutCount;
			cout << "아웃 총 횟수 : " << nOutCount << endl;
		}

		// 스트라이크랑 볼 갯수 출력해주기 
		cout << nStrike << " 스트라이크, " << nBall << " 볼" << endl;

		//총 시도 횟수를 늘려준다. 
		++nTotal;

		//3스트라이크면 게임 종료한다. 
		if (nStrike == 3)	//3스트라이크 게임종료 
		{
			cout << "3 스트라이크! 게임 종료!!!!!!!!!!!!" << endl;
			cout << "총 시도한 횟수 : " << nTotal << endl;
			cout << "총 아웃 당한 횟수 : " << nOutCount << endl;
			return 0;
		}

	}
	return 0;
}