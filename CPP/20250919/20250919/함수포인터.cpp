#include <iostream>

class CParent
{
public:
	CParent()
	{
		std::cout << "Parent 생성자" << std::endl;
	}
	virtual ~CParent()
	{
		std::cout << "Parent 소멸자" << std::endl;
	}

	virtual void PrintFunc()
	{
		std::cout << "Parent의 PrintFunc" << std::endl;
	}

	void testFunc()
	{
		std::cout << "Parent의 testFunc" << std::endl;
	}

	int PrintNumber(int _number)
	{
		std::cout << "Parent의 PrintNumber :" << _number << std::endl;
		_number *= 100;
		return _number;
	}

};

class CChild : public CParent
{
public:
	CChild()
	{
		std::cout << "Child 생성자" << std::endl;
	}
	virtual ~CChild()
	{
		std::cout << "Child 소멸자" << std::endl;
	}

	virtual void PrintFunc() override
	{
		std::cout << "Child의 PrintFunc" << std::endl;
	}
};

// 반환값 void
// 함수명 Func1
// 매개변수 없음
void Func1()
{
	std::cout << "Func1" << std::endl;
}

void Func2(int _n)
{
	std::cout << "Func2"<< _n << std::endl;
}

int Func3(int _n, float _f, char _c)
{
	std::cout << "Func3 n :" << _n << std::endl;
	std::cout << "Func3 f :" << _f << std::endl;
	std::cout << "Func3 c :" << _c << std::endl;

	return _n * _f * _c;
}


int main()
{
	//CParent* pChild = new CChild();

	//pChild->PrintFunc();

	//delete pChild;

	//CParent* pParent = nullptr;
	//pParent->testFunc();
	
	////////////////////////////////
	//함수 포인터
	//문법 -> 반환타입 (*변수이름)(매개변수 자료형 타입 목록)

	//Func1을 들고있는 함수 포인터 변수를 만들 것이다.
	void* pFunc;
	void (*pFunc1)() = Func1;
	pFunc1();

	//Func2를 들고있는 함수 포인터를 변수로 만들 것이다. 
	//void Func2(int _n);
	//반환값 void 변수명 (int)
	void (*pFunc2)(int) = Func2;
	pFunc2(100);

	//Func2를 들고있는 함수포인터
	//int Func3(int _n, float _f, char _c)
	int (*pFunc3)(int, float, char) = Func3;
	std::cout << pFunc3(30, 3.14, 'Z') << std::endl;

	////////////////////////////////////////////////////////
	CParent Parent;
	CParent* pParnt = new CParent();

	//클래스의 멤버함수 들고있기 
	//void testFunc();
	void(CParent::*pTestFunc)() = &CParent::testFunc;
	//testFunc = &CParent::testFunc;
	// /////
	//int PrintNumber(int _number)

	int(CParent::*pPrintNumber)(int);
	pPrintNumber = &CParent::PrintNumber;
	//객체로 호출했을때
	std::cout << (Parent.*pPrintNumber)(999) << std::endl;
	// 포인터 객채로 호출했을때 
	std::cout << (pParnt->*pPrintNumber)(991) << std::endl;
	//실습
	// 사칙연산 
	// 반환값 있고
	// 매개변수로 숫자 2개
	// float AddFunc(float f1, float f2);

	return 0;
}