#include <iostream>

struct sCalculateResult
{
	int addResult;
	int subResult;
	int mulResult;
	float divResult;
	int remainResult;

	/*
		구조체 안에도 함수를 만들 수 있다. 
		.을 이용해서 호출이 가능하다.
	*/

	void printCalculate()
	{
		std::cout << addResult << std::endl;
		std::cout << subResult << std::endl;
		std::cout << mulResult << std::endl;
		std::cout << divResult << std::endl;
		std::cout << remainResult << std::endl;
	}

	// operator 연산자를 따로 만들면 배열처럼 접근 가능할수도 있다.
	// 직접 만들어야한다. 
};

using CCR = sCalculateResult;

void CalCulate(int _n1, int _n2, CCR& result)
{
	result.addResult = _n1 + _n2;
	result.subResult = _n1 - _n2;
	result.mulResult = _n1 * _n2;
	result.divResult = _n1 / _n2;
	result.remainResult = _n1 % _n2;
}

int main()
{
	CCR result;

	CalCulate(3, 4, result);

	result.printCalculate();	// CCR 자료형 객체 result 의 printCalculate 함수를 호출했다.
	//객체 는 메모리에 올라간 변수 구조체 자료형들 이름이 있는 것들을 객체라고 한다. 

	return 0;
}