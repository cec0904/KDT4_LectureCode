#include <iostream>
#include <string>
#include <vector>

typedef enum ePlayerMonsterBufferBitoper
{
	posin = 100,
	혼란,	// 
	분노
}BUFFBIT;

using BUFF = ePlayerMonsterBufferBitoper;

//int number = 0;
//add100(number);
void add100(int n)
{
	n += 100;
}

void add100R(int& n)
{
	n += 100;
}

void add100P(int* n)
{
	*n += 100;
}

int sub100()
{
	static int number = 1000;
	number -= 100;
	return number;
}

class Person
{
public:
	std::string name;
	//static int 인간종;

	Person operator+(const Person& other)
	{
		return Person();
	}

	void 말하기(char* name)
	{
		this->name;
		name;
	}

	static void Whatyourname(const Person& p)
	{
		//인간종 = 100;
		std::cout << p.name << std::endl;
	}

};

class Animal
{
	friend class dog;
private:
	int onlydog;
protected:
	std::string name;

public:
	//순수 가상 함수
	virtual void 울음소리() = 0;
	virtual ~Animal()
	{
		//동물 소멸자
		std::cout << "동물 소멸자" << std::endl;
	}
};

class dog : public Animal
{
public:
	dog()
	{
		//생성자 
		onlydog = 100;
		name = "강아지";
	}
	~dog()
	{
		//소멸자
		std::cout << "개 소멸자" << std::endl;
	}

	virtual void 울음소리() override
	{
		
		std::cout << "멍멍" << std::endl;
	}

};

class cat : public Animal
{
public:
	cat()
	{
		//onlydog = 100;//사용 불가능
		name = "고양이";
	}
	~cat()
	{
		//소멸자
		std::cout << "고양이 소멸자" << std::endl;
	}

	virtual void 울음소리() override
	{
		std::cout << "냐옹" << std::endl;
	}
};

class pig : public Animal
{
public:
	pig()
	{
		//onlydog = 100; 사용 불가능
		name = "돼지";
	}
	~pig()
	{
		//소멸자
		std::cout << "돼지 소멸자" << std::endl;
	}

	virtual void 울음소리() override
	{
		
		std::cout << "꿀꿀" << std::endl;
	}
};


template<typename T1, typename T2>
class CTemp
{
public:
	T1 typeT1;
	T2 typeT2;

public:

};


int main()
{
	int number = 0;

	std::cout << number << std::endl;
	add100(number);
	std::cout << number << std::endl;

	add100R(number);
	std::cout << number << std::endl;

	add100P(&number);
	std::cout << number << std::endl;

	Person p1, p2;
	p1.name = "윤영호";
	p1 + p2;

	//p1.말하기();
	Person::Whatyourname(p1);

	std::cout << sub100() << std::endl;
	std::cout << sub100() << std::endl;
	std::cout << sub100() << std::endl;
	std::cout << sub100() << std::endl;
	std::cout << sub100() << std::endl;
	std::cout << sub100() << std::endl;

	dog mydog;
	mydog.울음소리();

	Animal* newDog = new dog;
	newDog->울음소리();
	Animal* newCat = new cat;
	newCat->울음소리();
	pig p;
	p.울음소리();

	delete newDog;
	delete newCat;
	//생성자 호출 순서 : 부모 -> 자식
	//소멸자 호출 순서 : 자식 -> 부모

	//배열 동적할당 및 삭제 
	int* numbers = new int[100];
	delete[] numbers;


	CTemp<int, float> intfloatTempClass;
	intfloatTempClass.typeT1;
	intfloatTempClass.typeT2;


	CTemp<std::string, std::vector<int>> stringIntVectorTempClass;
	stringIntVectorTempClass.typeT1 = "name";
	stringIntVectorTempClass.typeT2.push_back(15);
	stringIntVectorTempClass.typeT2.push_back(122);
	stringIntVectorTempClass.typeT2.push_back(14);

	return 0;
}