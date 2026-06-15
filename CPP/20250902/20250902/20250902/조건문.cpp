#include <iostream>

/*
	제어문
	-> 조건문
	-> 반복문

	조건문
	-> 주어진 조건이 참이냐 거짓이냐에 따라 코드에 실행 분기를 제어하는 제어문이다.

	종류
	if
	if else
	else if
	switch

	삼항연산자
*/

int main()
{
	int number = 3;
	//if문
	if (number > 0)
	{
		//if의 조건이 참인 경우 실행하는 코드블록이다. 
		std::cout << "number는 0 보다 큽니다." << std::endl;
	}
	std::cout << "오늘은 25.09.02 입니다. " << std::endl;

	std::cout << std::endl;
	std::cout << std::endl;

	// else
	//if 가 아닌경우 들어오는 코드블록이다. 
	int x = 3;
	if (x % 2 == 0)	//x 가 2로 나눈 나머지가 0이냐? -> 짝수냐?
	{
		// 짝수면 
		std::cout << "짝수 입니다." << std::endl;
	}
	else // if의 조건이 아닌 경우 
	{
		std::cout << "홀수 입니다." << std::endl;
	}

	std::cout << std::endl;
	std::cout << std::endl;

	//else if 
	//위의 if 문이 false인경우 추가적인 조건을 검사하여 실행 여부를 검사한다. 
	int y = -10;
	if (y > 0)
	{
		std::cout << "양수" << std::endl;
	}
	else if (y < 0)
	{
		std::cout << "음수" << std::endl;
	}
	else
	{
		std::cout << "0 이다." << std::endl;
	}

	//c < 0 || d < 0
	int c = 5, d = 3;
	if (c < 0 || d < 0)
	{
		std::cout << "c < 0 || d < 0 :: 참 입니다." << std::endl;
	}
	else
	{
		std::cout << "c < 0 || d < 0 :: 거짓 입니다." << std::endl;
	}

	///////////////////////////////////////////
	// int 2개 입력받고 
	// 두 수중 어느 수가 더 큰지 출력해주기.
	//	ex) a = 2, b= 3 -> b가 더 큽니다. 
	//	ex) a = 6, b= 3 -> a가 더 큽니다. 
	// 두 수가 같을때도 어떻게 처리해할지
	/*int i1 = 0, i2 = 0;
	std::cout << "두 수를 입력하시오 : ";
	std::cin >> i1 >> i2;
	std::cout << "입력된 두 수"<< i1<<" , " << i2 << std::endl;*/

	//if (i1 > i2)
	//{
	//	std::cout << "i1 이 더 큽니다." << std::endl;
	//}

	//if (i1 < i2)
	//{
	//	std::cout << "i2 이 더 큽니다." << std::endl;
	//}

	//if (i1 == i2)
	//{
	//	std::cout << "i1 이랑 i2는 같습니다." << std::endl;
	//}

	//if (i1 > 0)
	//{
	//	std::cout << "i1은 0보다 큽니다. " << std::endl;
	//}
	//if (i2 > 0)
	//{
	//	std::cout << "i2은 0보다 큽니다. " << std::endl;
	//}

	/////////////////////////////////////////////////
	//switch 문 
	int n = 0;
	std::cout << "입력 : ";
	std::cin >> n;

	//switch (n)
	//{
	//case 1:
	//	std::cout << "case 1 입니다." << std::endl;
	//	break;
	//case 2:
	//	std::cout << "case 2 입니다." << std::endl;
	//	break;
	//case 3:
	//	std::cout << "case 3 입니다." << std::endl;
	//	break;
	//case 4:
	//	std::cout << "case 4 입니다." << std::endl;
	//	break;
	//case 5:
	//	std::cout << "case 5 입니다." << std::endl;
	//	break;
	//case 6:
	//	std::cout << "case 6 입니다." << std::endl;
	//	break;
	//case 7:
	//	std::cout << "case 7 입니다." << std::endl;
	//	break;
	//default:	//위에 case가 아닌모든 값들이 여기로 들어온다.
	//	std::cout << "1~7사이에 숫자가 아닙니다." << std::endl;
	//	break;
	//}

	switch (n)
	{
	case 1:
	case 2:
	case 3:
	case 4:
	case 5:
	case 6:
	case 7:
		std::cout << "1~7 사이에 숫자 입니다." << std::endl;
		break;
	default:	//위에 case가 아닌모든 값들이 여기로 들어온다.
		std::cout << "1~7사이에 숫자가 아닙니다." << std::endl;
		break;
	}

	/////////////////////////////////
	// 
	//삼항 연산자 
	//  조건 ? true일경우 반환하는 값 : false 일 경우 반환하는 값

	bool result = n > 10 ? true : false;
	std::cout << "n > 10 result : " << result << std::endl;

	result = n < 10 ? printf("n은 10보다 작다.\n") : printf("n은 10보다 크다.\n");
	/*std::cout << "n < 10 result : " << result << std::endl;*/



	return 0;
}