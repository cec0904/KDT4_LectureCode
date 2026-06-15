#include <iostream>
#include <string>

#include <utility> //이동생성자 만들때 필요하다 std::move

/*
	c타입 malloc calloc

	c++ 
	생성*할당 => new
	해제 => delete

	malloc calloc 이랑 가장 큰 차이점은 
	1가지 -> new랑 delete는 생성자, 소멸자를 호출해준다.
*/


class CAnimal
{
public:
	std::string mName;
	int* m특성;

public:
	//기본 생성자 
	CAnimal()
	{
		std::cout << "동물의 생성자!!" << std::endl;
		mName = "동물";
		m특성 = new int(100);
	}

	//매개 변수 생성자 
	CAnimal(const std::string& _name)
	{
		//	_name = "실수로 이름바꿈"; const 를 이용해서 값에 변경을 막는다. 
		std::cout << "동물의 매개변수 생성자!!" << std::endl;
		mName = _name;
		m특성 = new int(100);
	}

	//복사 생성자 
	CAnimal(const CAnimal& other)
	{
		this->mName = other.mName;
		m특성 = new int(*other.m특성);
		//m특성 = other.m특성;
	}
	/*
		복사도 종류가 다양하다 . 
		얕은 복사 => 주소를 공유한다. -> 같은곳을 가리키게 된다.
		깊은 복사  => 실제 값만 복사하고, 완전히 독립된 객체로 복사한다
	
	*/

	//이동생성자 
	// 
	// noexcept : 예외처리를 안하겠다고 컴파일러에게 알려준다.
	CAnimal(CAnimal&& other) noexcept
	{
		// std::string은 std::move를 통해 안전하게 이동
		mName = std::move(other.mName);

		// 원시 포인터의 소유권을 직접 이전
		m특성 = other.m특성;         // 다른 객체의 포인터 값을 가져옴 (얕은 복사)
		other.m특성 = nullptr;     // 원본 포인터를 null로 만들어 이중 해제 방지
	}

	~CAnimal()
	{
		std::cout << "동물의 소멸자!!" << std::endl;
		mName = "뼈";
		delete m특성;
		m특성 = nullptr;
	}
};



int main()
{
	// new를 이용해서 int타입을 동적할당 했다. 
	//int* pNumber = new int;	// 데이터 초기화 X 
	int* pNumber = new int(1);	// int를 1로 초기화 한다. 
	std::cout << *pNumber << std::endl;;
	*pNumber = 100;
	std::cout << *pNumber << std::endl;;

	//배열 동적으로 할당받기  
	char* pcArr = new char[100];
	delete[] pcArr;

	//
	//CAnimal animal;

	//CAnimal* pAnimal = (CAnimal*)malloc(sizeof(CAnimal));	//생성자 호출이 없다. 
	CAnimal* pAnimal = new CAnimal;
	delete pAnimal;

	//클래스라고 다른게 없다!!! 
	CAnimal* pAnimalArr = new CAnimal[10];
	delete[] pAnimalArr;


	////////////////////////////////////////////
	CAnimal* pDog = new CAnimal("Dog");
	CAnimal* pDog2 = new CAnimal(*pDog);
	delete pDog;
	std::cout << *pDog2->m특성 <<std::endl;

	////이동생성자 
	CAnimal pDog3 = std::move(*pDog2);
	std::cout << pDog2->mName << std::endl;
	std::cout << *pDog2->m특성 << std::endl;

	delete pDog2;
	pDog2 = nullptr;




	return 0;
}