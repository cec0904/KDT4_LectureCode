/*
	재귀 함수 
	-> 자기자신을 다시 호출하는 함수이다. 언제까지 사용자가 원하는 조건이 만족할때까지 


*/

#include <iostream>

#include <Windows.h>

int printText(int n)	//무한히 재귀한다. 하면 안된다. 
{
	// 재귀함수를 사용할때는 정확한 반환 조건을 작성해 줘야한다. 
	// 무한이 반복하면 "함수 호출스택" 이 유한하므로 프로그램이 터진다. 
	if (n <= 0)
	{
		return 1;
	}
	std::cout << "printText!!!" << std::endl;

	printText(n - 1);
}


//게임 쿨타임같은것도 재귀로 만들 수있다. 

bool cooltimeCount(int time)
{
	if (time <= 0)
	{
		std::cout << "쿨타임이 끝났습니다" << std::endl;
		return true;
	}

	std::cout << "쿨타임이 " << time << "초 남았습니다. " << std::endl;
	Sleep(1000);
	cooltimeCount(time - 1);

}


//한번정도 직접 만들어보면 좋다....
// 팩토리얼 만들어보자 
// 해당 숫자까지 모두곱한 수 
// 5! == 1 * 2 * 3 * 4 * 5
// 3! == 1 * 2 * 3

int global_i;

int main()
{
	int n = 10;
	//printText(n);
	if (cooltimeCount(n))
	{
		std::cout << "파이어볼" << std::endl;
	}



	return 0;
}