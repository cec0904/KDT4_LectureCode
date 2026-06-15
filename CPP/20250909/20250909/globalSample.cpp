//전역변수와 함수 이용해서 계산 결과 각각 가져오는거 해봅시다. 
//calculate 함수 : 전역변수로 사칙연산 결과 받기 
// resultPrint 함수 : 사칙연산 결과 출력하기 

#include <iostream>

int global_addreulst = 0;
int global_subreulst = 0;
int global_divreulst = 0;
int global_mulreulst = 0;

//calculate 
void calculate(int _n1 = 0, int _n2 = 0)
{
	global_addreulst = _n1 + _n2;
	global_subreulst = _n1 - _n2;
	global_mulreulst = _n1 * _n2;

	if (_n2 == 0)
	{
		global_divreulst = 0;
	}
	else
	{
		global_divreulst = _n1 / _n2;
	}
}

//resultPrint
void resultPrint()
{
	std::cout << "더하기 결과값은 : " << global_addreulst << std::endl;
	std::cout << "빼기 결과값은 : " << global_subreulst << std::endl;
	std::cout << "곱하기 결과값은 : " << global_mulreulst << std::endl;
	std::cout << "나누기 결과값은 : " << global_divreulst << std::endl;
}

int main()
{
	calculate(1, 2);
	resultPrint();

	return 0;
}

