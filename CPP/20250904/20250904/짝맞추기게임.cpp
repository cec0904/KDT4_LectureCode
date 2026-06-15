/*
	실습 짝수 맞추기
문제 설명
1~10 까지 숫자가 2개씩 존재한다. 
숫자를 골고루 섞어준다. 
*을 10 x 2로 출력한다. 
 사용자는 2개의 인덱스를 입력해서 
 2개의 인덱스의 값이 같을 경우 해당 부분은 숫자로 출력한다. 
 10개의 페어를 맞추면 게임이 종료된다. 

 -1 을 입력하면 게임이 종료됩니다. 

*/
//0	1	2	3	4	5	6	7	8	9
//*	3	3	*	*	*	*	*	*	*
//10	11	12	13	14	15	16	17	18	19
//*	*	*	*	*	*	*	*	*	*
//
//숫자를 2번 입력받고 
//6
//10
//
//짝을 맞추셨습니다. 
//틀렸습니다. 

#include <iostream>

#include <Windows.h>	// window 기능을 사용할수있는 헤더 

using std::cout;
using std::cin;
using std::endl;

int main()
{
	//1~10 까지 숫자가 2개씩 존재한다. 공간은 20개가 필요하겠다.
	int nNumbers[20] = {};
	bool bOpened[20] = {};

	// 1,1,2,2,3,3,4,4,5,5,6,6,7,7,8,8,9,9,10,10
	for (int i = 0; i < 10; ++i)
	{
		// 인덱스	0 ~ 9 
		// 데이터	1 ~ 10을 넣어주겠다 .
		nNumbers[i] = i + 1;

		//인덱스 10 ~ 19
		//데이터 1 ~ 10 
		nNumbers[i + 10] = i + 1;
	}

	//숫자를 골고루 섞어준다.
	//셔플
	for (int i = 0; i < 100; ++i)
	{
		int nRandomIndex1 = rand() % 20;
		int nRandomIndex2 = rand() % 20;
		int nTemp;	//스왑 값 바꿔주기 할때 데이터를 임시로 저장할 공간이 필요하다 .

		//스왑
		nTemp = nNumbers[nRandomIndex1];
		nNumbers[nRandomIndex1] = nNumbers[nRandomIndex2];
		nNumbers[nRandomIndex2] = nTemp;
	}

	//짝 맞추기에 필요한 변수를 선언할것이다. 
	int input = -1;
	int nPrevIndex = -1;
	int nSelectCount = 0;

	int nPair = 0;	//맞춘 짝의 갯수 


	while (true)
	{
		system("cls"); // 콘솔에 그려져 있는 걸 모두 지운다. 

		//개발용 게임 족보 
		for (int i = 0; i < 20; ++i)
		{
			cout << nNumbers[i] << "\t";
			if (i == 9)
				cout << endl;
		}
		cout << endl << endl;
		cout << endl << endl;

		//그려주기 
		//* 을 10 x 2로 출력한다.
		//i 는 10의 자리 j는 1의자리 
		for (int i = 0; i < 2; ++i) //각 줄 
		{
			// 인덱스 출력해주기 
			for (int j = 0; j < 10; ++j)
			{
				cout << i * 10 + j << "\t";
			}
			cout << endl;
			//별 그려주기 
			for (int j = 0; j < 10; ++j)
			{
				//bOpend 가 true 면 숫자
				//false 면 별 그려주기 
				if (bOpened[i * 10 + j] == true)
				{
					cout << nNumbers[i * 10 + j] << "\t";
				}
				else
				{
					cout << "*" << "\t";
				}
			}
			cout << endl;
		}
		cout << endl << endl;

		//////////////////////////////////////////////////////////////////
		//짝 맞췄는지 판단하기 

		//여기 들어오는 조건은 nSelectCount가 2가 됬을때 
		if (nSelectCount == 2)
		{
			if (nNumbers[input] == nNumbers[nPrevIndex])
			{
				// 이 경우는 짝을맞춘 경우다. 
				cout << "짝을 맞췄습니다. " << endl;
				++nPair;
			}
			else
			{
				//짝을 못맞춘 경우다. 
				cout << "짝을 못 맞췄습니다. " << endl;
				//다시 false 바꿔주면서 별을 그리겠다.
				bOpened[input] = false;	
				bOpened[nPrevIndex] = false;
			}

			//다시 처음부터 2개의 입력을 받기위해서 초기화 해준다. 
			nPrevIndex = -1;
			nSelectCount = 0;
			system("pause");
			continue;
		}

		//nPair 가 10 이면 게임승리 게임종료 
		if (nPair == 10)
		{
			cout << "짝을 모두 완성했습니다. 승리!!!!!!" << endl;
			system("pause");
			return 0;
		}

		//입력 받기 
		input = -1;
		cout << "번호를 입력 하세요 (게임 종료 -1): ";
		cin >> input;

		if (input == -1)//입력이 -1 이 들어왔으니까 게임을 종료합니다. 
		{
			cout << "게임을 종료합니다." << endl;
			system("pause");
			return 0;
		} //입력된 숫자가 0 19 사이가 아닐때 
		else if (input < 0 || input >= 20) //0미만 || 20 이상 잘못된 입력이다. 
		{
			cout << "잘못된 입력입니다. 다시 입력하세요 ." << endl;
			system("pause");
			continue;
		}
		else if (nPrevIndex == input)
		{
			//이 선택한 인덱스를 또 선택했다. 
			cout << "같은 인덱스를 선택하셨습니다. 다시 입력하세요 ." << endl;
			system("pause");
			continue;
		}

		//입력에 해당되는 메모용 배열에 데이터를 변경해준다. 
		bOpened[input] = true;

		if (nPrevIndex == -1)
		{
			nPrevIndex = input;
		}

		//선택을 한 횟수
		//2번 선택하면 숫자 비교를한다. 
		++nSelectCount;

		cout << endl;
	}




	
	
		//사용자는 2개의 인덱스를 입력해서
		//2개의 인덱스의 값이 같을 경우 해당 부분은 숫자로 출력한다.
		//10개의 페어를 맞추면 게임이 종료된다.

		//- 1 을 입력하면 게임이 종료됩니다.





	return 0;
}



//윈도우 콘솔 명령어 
//int count = 0;
//while (true)
//{
//	if (count % 5 == 0)
//	{
//		system("cls");		// 콘솔을 모두 지운다. 콘솔 그려지 있는것을 모두 없앤다	
//		system("pause");	// 콘솔을 다음 입력전까지 멈추는 명령어
//	}

//	cout << "출력중 입니다!!!" << endl;
//	count += 1;
//	Sleep(500);
//}