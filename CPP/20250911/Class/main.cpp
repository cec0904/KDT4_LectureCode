/*
	기본	자료형
	포인터 자료형
	레퍼런스 자료형

	사용자 정의 자료형
	구조체	struct
	열거체	enum	enum class
	클레스	class

	------
	구조체 
	클래스도 결국 사용자가 만드는 자료형이다. 
	
	구성
	클래스 내부에 선언되는 변수나 함수앞에 멤버라고 붙인다. 
	변수 -> 멤버 변수	 (데이터)
	함수 -> 멤버 함수 (기능)

	!!!"객체지향 프로그래밍"의 기본 단위가 된다.  정리 필수 !! 노션에 
	캡슐화
	상속
	다형성
	추상화

	///////////////////////
	접근지정자 
	public	:	외부에 모두가 사용 가능하다. 
	private	:	클래스 내부에서만 사용 가능하다. 


	정리만!
	protected	: 상속된 클래스 내부에서만 사용 가능하다 .

	클래스는 기본 접근 지정자가 private 이다.
	구조체는 기본 접근 지정자가 public 이다. 

*/
#include <iostream>
#include <string>

struct sPerson
{
public:	// 구조체는 이게 생략되어있다. 
	std::string name;
	int age;
};

class Person
{
private:	// 클래스는 private가 기본적으로 사용되서 생략되어있다. 

private:
	//이름
	std::string mName;
	//나이
	int mAge;

public:
	// Get Set 함수를 만들어서 인터페이스를 제공해준다. 
	std::string GetName()
	{
		return mName;
	}

	void SetAge(int _age)
	{
		mAge = _age;
	}

	int GetAge()
	{
		return mAge;
	}



	//생성자 소멸자는 public로 해줘야 외부에서 객체 생성이 가능하다.
	/*
		// 생성자
		//이 클래스로 객체가 생성되었을때
		//자동으로 호출되는 함수다.
	*/
public:
	Person() :	//초기화문법 initialize
		mName("윤영호"),
		mAge(30)
	{
		std::cout<<"생성자"<< std::endl;
	}

	/*
		소멸자 
		이 클래스의 객체가 소멸될때 사라질때 
		자동으로 호출되는 함수다.
	*/
	~Person()
	{
		std::cout << "소멸자" << std::endl;
	}
public:
	//멤버 함수에서 멤버 변수 접근할대는 그냥 사용 가능하다.
	void PrintMyInfo()
	{
		std::cout << mName << std::endl;
		std::cout << mAge << std::endl;
	}

	//클래스 내부에서 사용될때는 
	//사실 this 키워드가 숨겨져있다. 
	//this 자기자신 객체 를 가리킨다.
	void SetMyInfoOthers(std::string mName, int mAge)
	{
		this->mName = mName;
		this->mAge = mAge;
	}



};


int main()
{
	{
		Person person1;

		Person person2;

		Person person3;
		person1.PrintMyInfo();

		person2.SetMyInfoOthers("허재영", 36);
		person2.PrintMyInfo();


		//함수를 통해서만 데이터를 통제할 수도 있다.  
		//접근지정자 이용!!!
		person3.SetAge(20);

		person3.GetName();
		person3.GetAge();
	}
	
	/*
		//멤버변수 private
		이름
		나이
		학번 
		국 영 수 
		평균 합계

		//한번에 입력받고
		//각자 입력받기 

		// 출력 해보기 


	
	*/



	return 0;
}
