/*
	https://learn.microsoft.com/ko-kr/cpp/cpp/casting-operators?view=msvc-170

	static_cast 
	-> 컴파일 시점에 타입이 유효한지 검사한다. 자료형 변경이나, "업캐스팅"(자식 -> 부모 캐스팅 할때 )
	-> void* 로 형변환 할때사용한다. 

	-> 다운캐스팅 하면 안되는 이유가 
	-> 마지막비트가 변환될때가있다. 

	dynamic_cast
	-> 런타임 시점에서 타입 변환을 검사한다. 주로 상속관계에 있는 클래스간에 안전한 "다운캐스팅"(부모 -> 자식 캐스팅 할때 )을 하기 위해 사용 된다. 

	const_cast
	reinterpret_cast




*/
#include <iostream>

class Parent
{
public:
	Parent() = default;
	virtual ~Parent() = default;
};

class Child : public Parent
{
public:
	Child() = default;
	virtual ~Child() = default;
};

class Child2 : public Parent
{
public:
	Child2() = default;
	virtual ~Child2() = default;
};


int main()
{
	// static_cast
	float Pi = 3.14;
	int number = static_cast<int>(Pi);
	std::cout << "number : " << number << std::endl;

	Child* pChild = new Child();
	//이것이 안전한 업캐스팅이다. 
	Parent* pParent = static_cast<Parent*>(pChild);
	//이것은 다운캐스팅
	//static cast 로 다운캐스팅 할거면 개발자가 변환이 유효한지 보장해야한다. 
	Child* pTemp = static_cast<Child*>(pParent);
	delete pChild;

	/////////////
	//dynamic_cast
	pParent = nullptr;
	pChild = nullptr;

	pParent = new Child();	//생성하는데 부모 클래스 포인터타입으로 담아준다. 

	//알맞은 타입으로 형변환 했을때 
	Child* pChild = dynamic_cast<Child*>(pParent);
	if (pChild == nullptr)
	{
		std::cout << "형변환 실패" << std::endl;
	}
	else
	{
		std::cout << "형변환 성공 " << std::endl;
	}

	// pChild = (Child*)pParent; //이렇게 하지 말고....
	//잘못된 클래스로 형변환 했을때!!!
	Child2* pChild2 = dynamic_cast<Child2*>(pParent);
	if (pChild2 == nullptr)
	{
		std::cout << "형변환 실패" << std::endl;
	}
	else
	{
		std::cout << "형변환 성공 " << std::endl;
	}
	
	return 0;
}
