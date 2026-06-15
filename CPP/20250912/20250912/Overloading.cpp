/*
	함수 오버로딩 overloading
	-> 같은 이름의 함수를 "매개변수"에따라 구분하는 것이다. 

	같은 이름으로 함수를 만드는 조건
	1. 매개변수의 타입이 다르면 된다. 
	2. 매개변수의 갯수가 다르면 된다. 

	3. 매개변수의 순서가 다르면 된다. 

*/
#include <iostream>
#include <cstring>

int AddFunc(int a, int b)
{
	std::cout <<"나는 int 매개변수가 2개야 " << std::endl;
	return a + b;
}

//float AddFunc(int a, int b)	//반환값은 상관 없다. 무조건 매개변수에 따라 달라진다. 
//{
//
//}

int AddFunc(int a, int b, int c)
{
	std::cout << "나는 int 매개변수가 3개야 " << std::endl;
	return a + b + c;
}

float AddFunc(float a, float b, float c)
{
	std::cout << "나는 float 매개변수가 3개야 " << std::endl;
	return a + b + c;
}



class FuncLib
{

public:
	int sub(int a, int b)
	{
		return a - b;
	}

	int sub(float a, float b)
	{
		return a - b;
	}

	int sub(double a, double b)
	{
		return a - b;
	}

};


int main()
{
	AddFunc(1, 2);

	AddFunc(3, 4, 5);

	AddFunc(1.f, 2.f, 3.f);

	//10분동안 
	// 곱셈 나눗셈 함수 오버로딩 int float double char 종류별로 



	return 0;
}