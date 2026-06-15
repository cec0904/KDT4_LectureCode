#include <iostream>
#include <vector>

//다양한 종류의 함수를 하나의 타입으로 묶어주는 함수 포인터타입
#include <functional>
//std::function<반환타입(매개변수타입들)> 변수명;


//일반함수
void PrintFun()
{
	std::cout << "우리는 functional 이용해서 출력할거에요!" << std::endl;
}

float PrintTwoFloat(float _f1, float _f2)
{
	std::cout << "첫번째 인자 : " << _f1 << " 두번째 인자 : " << _f2 << std::endl;

	return _f1 + _f2;
}

//클래스 멤버 함수 
class CCalculator
{
public:
	void PrintFunc()
	{
		std::cout << "계산기 그리기" << std::endl;
	}

	int add(int _n1, int _n2)
	{
		return _n1 + _n2;
	}

	float sub(int _n1, float _n2)
	{
		return static_cast<float>(_n1) - _n2;
	}
};



int main()
{
#pragma region 일반함수

	//매개변수 없는타입, 반환 값도 void
	std::function<void()> pFunc;	// void (*pFunc)(); 
	pFunc = PrintFun;
	pFunc();

	std::function<float(float, float)> pPrintTowFloat;
	pPrintTowFloat = PrintTwoFloat;
	pPrintTowFloat(1.2f, 3.4f);

#pragma endregion

#pragma region 클래스멤버함수
	CCalculator cal;

	//멤버함수 std::function
	//int add(int _n1, int _n2)
	std::function<int(int, int)> pAddFunc;
	/*
		std::placeholders::숫자 
		순서대로 작성해야 매개변수 데이터 넣은 순서대로 출력된다. 
		만약 순서가 바뀌면 함수에 들어온 매개변수의 데이터도 순서가 바뀌게 된다. 
	*/
	pAddFunc = std::bind(&CCalculator::add, &cal, std::placeholders::_1, std::placeholders::_2);
	std::cout <<pAddFunc(20, 30) <<std::endl;

	std::function<void()> pPrintFunc;
	pPrintFunc = std::bind(&CCalculator::PrintFunc, &cal);
	pPrintFunc();

	//float sub(int _n1, float _n2)
	std::function<float(int, float)> pSubFunc;
	pSubFunc = std::bind(&CCalculator::sub, &cal, std::placeholders::_1, std::placeholders::_2);
	std::cout << pSubFunc(100, 102.342323f) << std::endl;

#pragma endregion

	//배열 사용 예시 
	std::vector<std::function<float(int, float)>> fucArray;	//배열에도 선언 가능하다. 
	fucArray.push_back(pSubFunc);
	std::cout << fucArray[0](5, 3.14)<<std::endl;



	return 0;
}