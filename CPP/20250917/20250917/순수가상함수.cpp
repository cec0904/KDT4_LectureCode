#include <iostream>
#include <string>
#include <vector>

/*
	추상클래스	-> 순수 가상함수가 있는 클래스 이다. 
				-> 추상 클래스는 직접 객채 생성이 안된다. 
	순수 가상함수
	필수로 이 함수를 구현해야한다.
	인터페이스 제공 
*/
class CAnimal
{
public:
	CAnimal()
	{
		std::cout << "동물 생성자 입니다. " << std::endl;
	}
	virtual ~CAnimal()
	{
		std::cout << "동물 소멸자 입니다. " << std::endl;
	}

protected:	//외부에는 노출을 안하는데 자식한테는 물려준다. 
	std::string mName;
public:
	//부모의 함수를 재정의 하는것을 
	//함수 "오버라이딩" 이라고 한다. 
	virtual void Howling()	//virtual 키워드를 이용하면 부모의 함수를 자식에게 허용해준다. 
	{
		std::cout << "동물의 울음소리" << std::endl;
	}

	//이동 
	virtual void Move() = 0;

	virtual void Eat() = 0;

};

class CQWalkingAnimal : public CAnimal
{
public:
	void Move() override
	{
		std::cout << "4발로 걷습니다." << std::endl;
	}

	void Eat() override
	{
		std::cout << "입으로 먹습니다. " << std::endl;
	}

};

class CDog : public CQWalkingAnimal	// Dog은 Animal의 자식이다. 
{
public:
	CDog()
	{

	}
	~CDog()
	{

	}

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

};

class CCat : public CQWalkingAnimal
{
public:
	void Howling()
	{
		std::cout << "냐옹" << std::endl;
	}

};





int main()
{
	//추상 클래스는 직접적으로 생성할수 없다. 
	//CAnimal animal;	//error 
	
	CAnimal* pAnimal = new CDog();

	CDog* pDog = new CDog();
	pDog->Move();

	delete pDog;

	CCat* pCat = new CCat();
	pCat->Move();
	delete pCat;


	return 0;
}