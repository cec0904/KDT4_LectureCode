//한번정도 직접 만들어보면 좋다....
// 팩토리얼 만들어보자 
// 해당 숫자까지 모두곱한 수 
// 5! == 1 * 2 * 3 * 4 * 5
// 3! == 1 * 2 * 3

#include <iostream>

// 5! == 1 * 2 * 3 * 4 * 5
// 3! == 1 * 2 * 3
int FactorialFunc(int _n)
{
	if (_n == 1)
	{
		return 1;
	}

	//return _n * FactorialFunc(_n - 1);

	int result = _n * FactorialFunc(_n - 1);
	return result;
}

int main()
{
	int number = 0;
	std::cin >> number;

	FactorialFunc(number);

	return 0;
}

/*
	피보나치 수열	 <- 재귀함수 물어볼때 단골 문제
	1 1 2 3 5 8 13
*/

