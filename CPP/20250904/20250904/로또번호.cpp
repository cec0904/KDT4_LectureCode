/*
	//실습
	//로또 프로그램 만들어보자

	// 로또번호 1 ~ 45 사이에 번호를 출력해보자
	// 로또 1등 번호 6개 출력하고, 보너스 번호 1 개 출력해보자
	// 결과는 랜덤한 중복 없는 숫자 7개 출력해봅시다.
	// 결과
	//  1등 당첨 번호 : 1 2 3 4 5 6
	//	보너스 번호 : 7
*/
#include <iostream>

#include <time.h> //시간 관련 기능을 사용할수 있게 해주는 헤더 

using namespace std;

int main()
{
	// 스왑
	int a = 1;
	int b = 2;
	int temp = 0;

	// 이 둘의 값을 서로 바꿔주고싶다. 
	temp = a;
	a = b;
	b = temp;

	srand((unsigned int)time(0));	// 랜덤 Seed 값 설정 

	//선언할때는 배열의 총 개숫를 넣어준다. 
	int nLotto[7]{};	//배열 내부를 전부 0으로 초기화 한다. 

	int nLottoNumbers[45];	//로또 번호를 담을 배열을 선언한다. 
	for (int i = 0; i < 45; ++i)	//배열에 로또 번호를 넣어준다. 초기화 해준다. 
	{
		nLottoNumbers[i] = i + 1;	// 로또 번호가 1 ~ 45가 들어가게 해주게 해주겠다. 
	}

	//
	int nNumber1 = 0, nNumber2 = 0, nTemp = 0;

	// suffle-swap 알고리즘 
	//섞어주는 방법이다. 
	//스왑 을 통해서 숫자를 섞어줄 것이다. 
	//100번 숫자를 섞어준다. 
	for (int i = 0; i < 100; ++i)
	{
		//랜덤한 배열의 인덱스 번호를 뽑아온다.
		nNumber1 = rand() % 45;
		nNumber2 = rand() % 45;

		//이 두 데이터를 스왑 해준다. 
		//nLottoNumbers[nNumber1];
		//nLottoNumbers[nNumber2];

		nTemp = nLottoNumbers[nNumber1];
		nLottoNumbers[nNumber1] = nLottoNumbers[nNumber2];
		nLottoNumbers[nNumber2] = nTemp;

	}

	//랜덤한 번호를 받아온다. 
	for (int i = 0; i < 7; ++i)
	{
		nLotto[i] = nLottoNumbers[i];
	}



	//// 숫자 섞기 
	//for (int i = 0; i < 7; ++i)
	//{
	//	// 45로 나눈나머지 범위 0 ~ 44 + 1 => 1 ~ 45
	//	nLotto[i] = (rand() % 45) + 1;	// 1 ~ 45

	//	for (int j = 0; j < i; ++j)
	//	{
	//		if (nLotto[i] == nLotto[j])//숫자가 중복이다. 
	//		{
	//			--i;	// 중복이 있으면 해당 회차 다시 시도하기 위해서 i값을 되돌린다.
	//			break;
	//		}
	//	}
	//}

	/*for (int i = 0; i < 7; ++i)
	{
		cout << nLotto[i] << endl;
	}*/

	//  1등 당첨 번호 : 1 2 3 4 5 6
	//	보너스 번호 : 7

	cout << "1등 당첨 번호 :";
	for (int i = 0; i < 6; ++i)
	{
		cout << nLotto[i] << " ";
	}

	cout << endl;
	cout << "보너스 번호 :" << nLotto[6];


	return 0;
}
