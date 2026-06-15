#include <iostream>

int main()
{
	int a = 10, b = 5;
	int result = 0;
	//산술 연산자
	result = a + b;
	result = a - b;
	result = a * b;
	result = a / b;
	result = a % b;


	//증감 연산자
	++result;	//전위
	result++;	//후위
	--result;
	result--;

	//대입 연산자
	result += 10;

	result -= 2;

	result *= 3;

	result /= 2;

	result %= 5;

	// 비트 연산자 
	result &= 1;	

	result |= 6;
	
	result ^= 3;

	result <<= 2;

	result >>= 2;
}