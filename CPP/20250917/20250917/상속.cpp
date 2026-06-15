/*
	상속
	-> 기존 클래스의 속성과 기능을 새로운 클래스가 물려받는 형태다. 
	-> 객채지향 프로그램의 핵심이다. 

	*** 키워드 공부
	* 객체지향, 절차지향
	* 객체지향 -> 다형성 
	* "가상함수테이블"
	

	동물 클래스

	동물클래스를 상속받는 강아지
	동물클래스를 상속받는 고양이
	동물클래스를 상속받는 코끼리
	
	virtual 키워드	-> 함수를 가상함수로 만들어준다. 
					-> 가상함수는 부모 클래스에서 함수를 호출해도 자식클래스로 만들어졌으면 자식 클래스에서 정의된 함수를 호출해준다. 
					-> virtual 키워드를 이용하면 "가상함수테이블"
					-> 인터페이스를 제공함으로써 어떤 기능을 만들수 있는지 제공해준다.

	override 키워드 -> override 는 자식 클래스에서 사용하는 키워드이다. 
					   해당 키워드가 붙은 함수는 부모클래스에 해당 가상함수가 있는지 확인한다. 
	
	다형성 
	-> 동일한 함수(연산자등 포함)를 여러 데이터 타입 또는 객체에 대해 다양한 방식으로 동작한다. 
	->
	-> 함수 오버라이딩...
	-> 사용이유 : 유연성, 확장성
	
	생성자 소멸자 호출순서 
	생성자 : 부모 -> 자식
	소멸자 : 자식 -> 부모 

*/

// 실습 RPG 몬스터 또는 직업 관련으로 해서 본인이 생각하는 상속 클래스 만들어보기 
// 몬스터
// 직업 

#include <iostream>
#include <string>
#include <vector>

class CAnimal
{
private:

protected:	//외부에는 노출을 안하는데 자식한테는 물려준다. 
	std::string mName;
public:
	//부모의 함수를 재정의 하는것을 
	//함수 "오버라이딩" 이라고 한다. 
	virtual void Howling()	//virtual 키워드를 이용하면 부모의 함수를 자식에게 허용해준다. 
	{
		std::cout << "동물의 울음소리" << std::endl;
	}

	virtual void Func1()
	{
		std::cout << "함수 1" << std::endl;
	}

	virtual void Func2()
	{
		std::cout << "함수 2" << std::endl;
	}
	virtual void Func3()
	{
		std::cout << "함수 3" << std::endl;
	}

};

class CDog : public CAnimal	// Dog은 Animal의 자식이다. 
{
public:
	void GetName()
	{
		mName = "강아지";
	}

	void Howling()	// 함수 재정의다.
	{
		CAnimal::Howling();	//부모의 함수를 호출할수도 있다. 부모의 네임스페이스 이용.
		std::cout << "멍멍" << std::endl;
	}

	//override 는 자식 클래스에서 사용하는 키워드이다. 
	// 해당 키워드가 붙은 함수는 부모클래스에 해당 가상함수가 있는지 확인한다. 
	//virtual void Func() override  부모에 없는 멤버 함수 호출시 error 발생
	virtual void Func1() override 
	{
		std::cout << "함수 1" << std::endl;
	}

	virtual void Func2()
	{
		std::cout << "함수 2" << std::endl;
	}
};

class CCat : public CAnimal
{
	void Howling()
	{
		std::cout << "냐옹" << std::endl;
	}
};

class CDock : public CAnimal
{
	void Howling()
	{
		std::cout << "꽥괙" << std::endl;
	}
};

class CGrandfather
{
public:
	CGrandfather()
	{
		std::cout << "할아버지 생성자" << std::endl;
	}
	virtual ~CGrandfather()
	{
		std::cout << "할아버지 소멸자" << std::endl;
	}
};

class CFather : public CGrandfather
{	
public:
	CFather()
	{
		std::cout << "아버지 생성자" << std::endl;
	}
	virtual ~CFather()
	{
		std::cout << "아버지 소멸자" << std::endl;

	}
};

class CSon : public CFather
{
public:
	CSon()
	{
		std::cout << "아들 생성자" << std::endl;
	}
	~CSon()
	{
		std::cout << "아들 소멸자" << std::endl;
	}
};

class CEmpty
{
public:
	void printfun()
	{
		std::cout << "출력문" << std::endl;
	}
};

int main()
{
	////자식클래스는 부모클래스 포인터로 들고있을수 있다. 
	//CAnimal* pDog = new CDog();	

	//pDog->Howling();

	//CAnimal* pCat = new CCat();
	//pCat->Howling();


	//std::vector<CAnimal*> animals;
	//animals.push_back(new CDog());
	//animals.push_back(new CCat());
	//animals.push_back(new CDock());
	//animals.push_back(new CDog());
	//animals.push_back(new CDock());

	//for (auto animal : animals)
	//{
	//	animal->Howling();
	//}

	CSon* pSon = new CSon();

	std::cout << std::endl;

	delete pSon;

	std::cout << std::endl;

	// 잡담 시간 
	// 아무것도 없는 클래스 크기는 1이다. 
	std::cout << sizeof(CEmpty) << std::endl;

	// nu
	CEmpty* pempty = nullptr;
	pempty->printfun();

	return 0;
}