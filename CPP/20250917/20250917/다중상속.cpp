/*
	다중 상속 
	-> 하나의 클래스가 두 개 이상의 부모클래스로부터 동시에 속성과 기능을 물려받는것을 말합니다. 


	비쥬얼스튜디오 설치마법사(인스톨러) -> 수정 -> 개별 구성 요소 -> 클래스 디자이너 설치
	프로젝트 우클릭 -> 보기 -> 클래스 다이어그램 보기 

*/
#include <iostream>

class people
{
public:
	people()
	{
		std::cout << "사람 생성자" << std::endl;
	}
	virtual ~people()
	{
		std::cout << "사람 생성자" << std::endl;
	}

	virtual void printFunc()
	{
		std::cout << "사람 함수 호출" << std::endl;
	}

};

class Mom : public people
{
public:
	Mom(int _dna)
		: mom_DNA(_dna) // 이니셜라이즈를 이용한 초기화 
	{
		std::cout << "엄마 생성자" << std::endl;
	}
	virtual ~Mom()
	{
		std::cout << "엄마 소멸자" << std::endl;
	}

	virtual void printFunc()
	{
		std::cout << "엄마 함수 호출" << std::endl;
	}

protected:
	int mom_DNA;

};
class Dad : public people
{
public:
	Dad(int _dna)
	{
		dad_DNA = _dna;
		std::cout << "아빠 생성자" << std::endl;
	}

	virtual ~Dad()
	{
		std::cout << "아빠 소멸자" << std::endl;
	}
	
	virtual void printFunc()
	{
		std::cout << "아빠 함수 호출" << std::endl;
	}

protected:
	int dad_DNA;

};

class CCC : public people
{
public:
	CCC()
	{
		std::cout << "CCC 생성자" << std::endl;
	}
	virtual ~CCC()
	{
		std::cout << "CCC 소멸자" << std::endl;
	}

	virtual void printFunc()
	{
		std::cout << "CCC 함수 호출" << std::endl;
	}

};


class Child : public Mom, public CCC,public Dad
{

public:
	Child(int _dad, int _mom) :
		Dad(_dad),
		Mom(_mom),	//이렇게 부모 생성자 초기화를 해줄수 있다. 
		CCC()
	{
		//이렇게 부모의 멤버변수에 접근 할수도 있고.
		//dad_DNA = _dad;
		//mom_DNA = _mom;

		std::cout << "자식 생성자" << std::endl;
	}
	virtual ~Child() override
	{
		std::cout << "자식 소멸자" << std::endl;
	}


	void myDNA()
	{
		std::cout << "엄마 유전자 :" << mom_DNA << "    아빠 유전자 : " << dad_DNA << std::endl;
	}

	virtual void printFunc()
	{
		std::cout << "자식 함수 호출 함수 호출" << std::endl;
	}

};



int main()
{
	Child* pChild = new Child(10, 20);
	pChild->myDNA();
	pChild->printFunc();


	delete pChild;



}