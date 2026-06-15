/*
	//실습
	//학점 출력하기 
	//while 문으로 원할때까지 반복하기 

	//점수를 입력하면 학점을 출력해주는 프로그램을만들고싶다.
	//조건
	// 90점 이상 A
	// 80점 이상 B
	// 70점 이상 C
	// 60점 이상 D
	// 0점 이상 F
	// -99 프로그램 종료 
	// 0~100 이상 점수가 아니면 -> 잘못된 입력입니다. 출력.
	
*/

#include <iostream>

int main()
{
	int score = 0;	//0으로 초기화 

	while (true)
	{

		//입력받기 
		std::cout << "점수를 입력하세요 (종료 -99) :";
		std::cin >> score;

		if (score == -99)	//프로그램 종료 판단 
		{
			std::cout << "프로그램을 종료합니다." << std::endl;
			return 0;	// 프로그램 종료한다.
		}

		//조건이 
		// 0이상 또는 100 이하 인 숫자만 점수를 주겠다.
		// 컴퓨터 입장에서는 2가지 조건이 있는거다. 0이상 , 100이하
		// 0 <= score <= 100
		// score >= 0	// 점수가 0 이상 이다  
		// score <= 100	// 점수가 100 이하 이다 

		//AND? OR?
		//AND 면서? ..고
		// 잘못된 조건을 찾는 거니까  반대로 
		// score 가 0보다 작으면 틀린거고 
		// 또는 || OR 
		// scroe 가 100 보다 크면 틀린거다 

		//if (score < 0 && score > 100)  이 조건을 해석하자면 
		// score는 0보다 작으 면서 score 는 100보다 크다.
		if (score < 0 || score > 100)
		{
			std::cout << "잘못된 입력입니다. " << std::endl;
			//종료는 아니니까 
			//다음 반복으로 넘어가라
			continue;
		}

		//학점 주기 
		//if else
		// A학점은 100 이하 그리고 90 이상
		/*if (score <= 100 && score >= 90)	//아래 실행 안되게 정확한 조건으로 작성해줘야한다. 
		{
			std::cout << "A학점입니다." << std::endl;
		}*/

		if (score >= 90)
		{
			std::cout << "A학점입니다." << std::endl;
		}
		else if (score >= 80)
		{
			std::cout << "B학점입니다." << std::endl;
		}
		else if (score >= 70)
		{
			std::cout << "C학점입니다." << std::endl;
		}
		else if (score >= 60)
		{
			std::cout << "D학점입니다." << std::endl;
		}
		else /*else if (score >= 0)*/
		{
			std::cout << "F학점입니다." << std::endl;
		}
	}

	//if 또는 else if 문을 -> switch 문으로 변경 해보자

	return 0;
}