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

		if (score < 0 || score > 100)
		{
			std::cout << "잘못된 입력입니다. " << std::endl;
			//종료는 아니니까 
			//다음 반복으로 넘어가라
			continue;
		}
		//switch문 만들기 

		/*
		100	/	10	=>	10;
		99	/	10	=>	9
		98	/	10	=>	9
		88	/	10	=>	8
		78	/	10	=>	7
		*/

		int scope = score / 10; // 10 자리의 값만 가져올수 있다. 

		//방식 1
		switch (scope)
		{
		case 10:
		case 9:
			std::cout << "A 학점 입니다. " << std::endl;
			break;
		case 8:
			std::cout << "B 학점 입니다. " << std::endl;
			break;
		case 7:
			std::cout << "C 학점 입니다. " << std::endl;
			break;
		case 6:
			std::cout << "D 학점 입니다. " << std::endl;
			break;
		case 5:
		case 4:
		case 3:
		case 2:
		case 1:
		case 0:
			std::cout << "F 학점 입니다. " << std::endl;
			break;
		}

		// 방식 2
		switch (score)
		{
		case 100:
		case 99:
		case 98:
		case 97:
		case 96:
		case 95:
		case 94:
		case 93:
		case 92:
		case 91:
		case 90:
			std::cout << "A학점입니다." << std::endl;
			break;
		case 89:
		case 88:
		case 87:
		case 86:
		case 85:
		case 84:
		case 83:
		case 82:
		case 81:
		case 80:
			std::cout << "B학점입니다." << std::endl;
			break;
		case 79:
		case 78:
		case 77:
		case 76:
		case 75:
		case 74:
		case 73:
		case 72:
		case 71:
		case 70:
			std::cout << "C학점입니다." << std::endl;
			break;
		case 69:
		case 68:
		case 67:
		case 66:
		case 65:
		case 64:
		case 63:
		case 62:
		case 61:
		case 60:
			std::cout << "D학점입니다." << std::endl;
			break;
		default:
			std::cout << "F학점입니다." << std::endl;
			break;
		}
	}

	//if 또는 else if 문을 -> switch 문으로 변경 해보자

	return 0;
}