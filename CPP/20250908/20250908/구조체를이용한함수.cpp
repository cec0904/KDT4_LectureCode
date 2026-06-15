//두 숫자를 
	// 각각의 사칙연산 하는 함수를 만들어 봅시다. 
	// 반환값은 int

#include <iostream>

int addFunc(int _n1, int _n2)	//더하기
{
	//return 을 통해 바로 반환해줄수 있다. 
	return _n1 + _n2;
}

int subFunc(int _n1, int _n2)	//빼기
{
	int result = _n1 - _n2;

	return result;
}

int mulFunc(int _n1, int _n2)	//곱하기
{
	return _n1 * _n2;
}

int divFunc(int _n1, int _n2)
{
	//나누기는 0으로 나눌수 없다. 
	
	if (_n2 == 0)
	{
		return 0;
	}
	else
	{
		int result = _n1 / _n2;
		return result;
	}

}

int remainFunc(int _n1, int _n2) //나머지
{

	if (_n2 == 0)
	{
		return 0;
	}
	else
	{
		int result = _n1 % _n2;
		return result;
	}
}


struct calResult //계산 결과를 저장하는 구조체
{
	int addResult = 0;
	int subResult = 0;
	int mulResult = 0;
	int divResult = 0;
	int reaminResult = 0;
};

calResult allCalResultFunc(int _num1, int _num2)
{
	calResult sResult;
	//더하기 
	sResult.addResult = _num1 + _num2;

	//빼기
	sResult.subResult = _num1 - _num2;

	//곱하기 
	sResult.mulResult = _num1 * _num2;

	//나누기 
	//나누는 수가 0이 아닌경우만
	if (_num2 != 0)
	{
		sResult.divResult = _num1 / _num2;
	}
	else
	{
		sResult.divResult = 0;
	}

	//나머지
	if (0 == _num2) // 요다 표기법 : = , == 실수를 방지하고자 나온 법칙중 하나다.
	{
		sResult.reaminResult = 0;
	}
	else
	{
		sResult.reaminResult = _num1 % _num2;
	}

	return sResult;
}


int main()
{
	int number1 = 5, number2 = 0; 

	std::cout<< addFunc(number1, number2) << std::endl;
	std::cout<< subFunc(number1, number2) << std::endl;
	std::cout<< mulFunc(number1, number2) << std::endl;
	std::cout<< divFunc(number1, number2) << std::endl;
	std::cout << remainFunc(number1, number2) << std::endl;

	//////////////////////////////////////
	// 실습 : 함수 하나를 이용해서 
	// 구조체로 사칙연산 결과물을 한번에 반환 받아보고 
	// 구조체 하나 만들어서
	// 해당 구조체를 반환값으로 하는 함수를 만들어보자
	// 출력해보자 

	calResult result = allCalResultFunc(10, 5);
	std::cout<<"결과물 : "<<result.addResult<<std::endl;
	std::cout<<"결과물 : "<<result.subResult<<std::endl;
	std::cout<<"결과물 : "<<result.mulResult<<std::endl;
	std::cout<<"결과물 : "<<result.divResult<<std::endl;
	std::cout<<"결과물 : " << result.reaminResult << std::endl;





	return 0;
}