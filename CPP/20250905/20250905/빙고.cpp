/*
	실습
	배열 마지막? 실습
	빙고
	5 X 5 로 빙고 만들기 

	빙고 맞춘 갯수 출력
	5빙고면 게임 종료 
	- 선택한 숫자는 *로 바꾸기 

	ps. 가능하면 내가선택하고 컴퓨터가 하나 선택하고 하는 적AI기능 만들어보기 
*/

#include <iostream>

#include <time.h>

using std::cout;
using std::cin;
using std::endl;

int main()
{
	srand((unsigned int)time(0));

///
	int nBingo[25] = {};	//어차피 정수니까 안쓰는 정수를 이용하면 되지 않을까?

	//AI 의 빙고
	int nAIBingo[25] = {};
	//초기화
	for (int i = 0; i < 25; ++i) //되도록 후위말고 전위로 작성하자 
	{
		// 1 ~ 25 출력할것이다. 
		nBingo[i] = i + 1;
		nAIBingo[i] = i + 1;
	}
///


/////셔플 
	for (int i = 0; i < 100; ++i)
	{
		int RandomIndex1 = rand()% 25;
		int RandomIndex2 = rand() % 25;
		int temp = 0;

		//스왑 
		temp = nBingo[RandomIndex1];
		nBingo[RandomIndex1] = nBingo[RandomIndex2];
		nBingo[RandomIndex2] = temp;

		//AI 꺼 
		RandomIndex1 = rand() % 25;
		RandomIndex2 = rand() % 25;
		temp = 0;

		//스왑 
		temp = nAIBingo[RandomIndex1];
		nAIBingo[RandomIndex1] = nAIBingo[RandomIndex2];
		nAIBingo[RandomIndex2] = temp;
	}

	//빙고 계산할 변수 선언
	int nLineCount = 0;	// 몇줄이 완성 되었는가 카운트 한다. 
	int nAILineCount = 0;

	//AI 숫자 뽑기
	int AISelect[25] = {};	// 중복숫자 없애기용도 

///////빙고 게임 시작!!!
	while (true)
	{
		system("cls");

		cout << "================ 플레이어 ========================== 적 =======================" << endl;
		for (int i = 0; i < 5; ++i) // i 는 행
		{
			//플레이어 
			for (int j = 0; j < 5; ++j) // j 는 열 
			{
				
				if (nBingo[i * 5 + j] == INT_MAX)
				{
					cout <<"*\t";
				}
				else
				{
					cout << nBingo[i * 5 + j] << "\t";
				}
			}

			///경계선 그려주기 
			cout << "||\t";

			//적 AI 
			for (int j = 0; j < 5; ++j) // j 는 열 
			{

				if (nAIBingo[i * 5 + j] == INT_MAX)
				{
					cout << "*\t";
				}
				else
				{
					cout << nAIBingo[i * 5 + j] << "\t";
				}
			}


			cout << endl;//줄바꿈
		}

		// 결과 출력 
		cout << "빙고 갯수 : " << nLineCount;
		cout << "\t\t\t\t\t빙고 갯수 : " << nAILineCount << endl;
		

		//5빙고 완성!!!!!
		if (nLineCount >= 5 && nAILineCount >= 5)
		{
			cout << "무승부입니다. 게임을 종료합니다." << endl;
			system("pause");
			return 0;
		}
		else if (nLineCount >= 5)
		{
			//게임 종료 
			cout << "승리하셨습니다!! 게임을 종료합니다." << endl;
			system("pause");
			return 0;
		}
		//AI 꺼 
		else if (nAILineCount >= 5)
		{
			//게임 종료 
			cout << "패배하였습니다ㅜㅜ 게임을 종료합니다." << endl;
			system("pause");
			return 0;
		}

		int input = 0;
		cout << "숫자를 입력하세요 (0 입력하면 종료): ";
		cin >> input;

		if (input == 0)
		{
			cout << "게임을 종료합니다." << endl;
			system("pause");
			return 0;
		}
		else if(input <= 0 || input > 25)	// 1보다 작거나 또는 25보다 크면
		{
			cout << "잘못된 입력입니다. 다시 입력해주세요." << endl;
			system("pause");
			continue;
		}
		
		// 선택된 숫자 마킹 해준다. 
		for (int i = 0; i < 25; ++i)
		{
			//플레이어 
			if (nBingo[i] == input)
			{
				nBingo[i] = INT_MAX;
			}
			// AI 
			if (nAIBingo[i] == input)
			{
				nAIBingo[i] = INT_MAX;
			}
		}

		/////////////////////
		//AI 입력 받기 
		
		//먼저 뽑기할 AISelect 데이터를 채워줘야한다. 

		//AI 가 뽑을 숫자는 
		int AISelectTotalNum = 0;//AI 가 선택할수 있는 숫자의갯수 

		//중복 없애기 
		for (int i = 0; i < 25; ++i)	
		{
			if (nAIBingo[i] != INT_MAX)
			{
				AISelect[AISelectTotalNum] = nAIBingo[i];
				++AISelectTotalNum;
			}
		}

		int SelectAIIndex = rand() % 25; 
		int AIInput = AISelect[SelectAIIndex];

		cout << "AI가 선택한 숫자는? : " << AIInput<<endl;
		system("pause");

		//AI가선택한 숫자를 플레이어 와 AI 둘다 마킹해준다. 
		for (int i = 0; i < 25; ++i)
		{
			//플레이어 
			if (nBingo[i] == AIInput)
			{
				nBingo[i] = INT_MAX;
			}
			// AI 
			if (nAIBingo[i] == AIInput)
			{
				nAIBingo[i] = INT_MAX;
			}
		}

		nLineCount = 0;
		nAILineCount = 0;

		int StartCheck1 = 0, StartCheck2 = 0; // 한 줄에 별의 갯수를 센다. 
		int AIStartCheck1 = 0, AIStartCheck2 = 0; // 한 줄에 별의 갯수를 센다. 

		// 가로 세로 
		for (int i = 0; i < 5; ++i)
		{
			StartCheck1 = 0;
			StartCheck2 = 0;
			AIStartCheck1 = 0;
			AIStartCheck2 = 0;

			for (int j = 0; j < 5; ++j)
			{
				//가로줄 체크해봅시다. 
				if (nBingo[i * 5 + j] == INT_MAX)
				{
					++StartCheck1;
				}
				//세로줄
				if (nBingo[i + j * 5] == INT_MAX)
				{
					++StartCheck2;
				}

				//AI 꺼 
				if (nAIBingo[i * 5 + j] == INT_MAX)
				{
					++AIStartCheck1;
				}
				//세로줄
				if (nAIBingo[i + j * 5] == INT_MAX)
				{
					++AIStartCheck2;
				}

			}
			if (StartCheck1 == 5)
			{
				++nLineCount;

			}
			if (StartCheck2 == 5)
			{
				++nLineCount;
			}
			if (AIStartCheck1 == 5)
			{
				++nAILineCount;

			}
			if (AIStartCheck2 == 5)
			{
				++nAILineCount;
			}

		}

		//대간선 

		//오른쪽위 아래쪽아래 대각선 
		StartCheck1 = 0;
		AIStartCheck1 = 0;

		for (int i = 0; i < 25; i += 6)	// i 는 6씩 증가해야한다. 
		{
			if (nBingo[i] == INT_MAX)
			{
				//대각선이 별이냐? 
				++StartCheck1;
			}
			//ai 꺼 
			if (nAIBingo[i] == INT_MAX)
			{
				//대각선이 별이냐? 
				++AIStartCheck1;
			}

		}
		if (StartCheck1 == 5)
		{
			++nLineCount;
		}
		if (AIStartCheck1 == 5)
		{
			++nAILineCount;
		}


		//왼쪽위 오른쪽아래 대각선 
		StartCheck1 = 0;
		AIStartCheck1 = 0;

		//인덱스 4로 시작해서 4씩 증가하고 20까지 검사해야한다. 
		for (int i = 4; i <= 20; i += 4)
		{
			if (nBingo[i] == INT_MAX)
			{
				//대각선이 별이냐? 
				++StartCheck1;
			}

			if (nAIBingo[i] == INT_MAX)
			{
				//대각선이 별이냐? 
				++AIStartCheck1;
			}
		}

		if (StartCheck1 == 5)
		{
			++nLineCount;
		}
		if (AIStartCheck1 == 5)
		{
			++nAILineCount;
		}

	}
	return 0;
}


