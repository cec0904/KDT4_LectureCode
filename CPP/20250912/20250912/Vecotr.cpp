/*
	가변배열 vector
	STL Standard Template Library	MS전용이 아닌 모두의 것

	배열은 중간데이터 삽입 삭제를 하면 효율이 떨어진다. 

*/

// std::string 은 문자만 받는 가변배열이면
//vector는 모든 자료형에 대응 할수 있는 가변 배열이다. 
#include <vector>
#include <string>
#include <iostream>

#define _CRTDBG_MAP_ALLOC
#include <stdlib.h>
#include <crtdbg.h>

//struct sLocation
//{
//	int x = 0;
//	int y = 0;
//	int z = 0;
//};
//
//class Animal
//{
//	std::string mName;
//};


int main()
{


	////vector 선언 
	//std::vector<float> aFloatVector;
	//std::vector<sLocation> aLocVector;
	//std::vector<Animal> aAnimals;
	//std::vector<Animal*> aPAnimals;

	////문자열을 배열에 담는거다.
	//std::vector<std::string> Jobs = {"전사","궁수"};

	///////////////////////////////////////////////////

	//// 원소(데이터) 추가하기 
	//Jobs.push_back("마법사");
	//Jobs.push_back("도적");
	//Jobs.push_back("힐러");


	////데이터 가져오기도 배열이랑 같다. 
	//std::cout << Jobs[0] <<std::endl;

	////*(Jobs + 0)	// 배열은 주소 그 자체였지만, vector 클래스다. 

	////vector 크기 
	//Jobs.size();
	//Jobs.capacity();

	////첫번째 데이터 가져오기 
	//std::cout << Jobs.front() << std::endl;
	////특정 인덱스 데이터 가져오기 
	//std::cout << Jobs.at(2) << std::endl;
	////마지막 데이터 가져오기 
	//std::cout << Jobs.back() << std::endl;

	////전부 순회 
	///*for (int i = 0; i < Jobs.size(); ++i)
	//{
	//	std::cout << Jobs[i] << std::endl;
	//}*/

	//for (auto job : Jobs)	//이렇게 순회 할수 있다. 
	//{
	//	std::cout << job << std::endl;
	//}

	//// 특정 요소 삭제 
	////Jobs.begin() 은 0 인덱스 이다. 
	//Jobs.erase(Jobs.begin() + 1);	// Jobs.begin() + 1 2번째 인덱스 삭제 

	//for (auto job : Jobs)	//이렇게 순회 할수 있다. 
	//{
	//	std::cout << job << std::endl;
	//}

	//// 모든 데이터 삭제 
	//Jobs.clear(); //모든 데이터가 삭제된다. 
	//Jobs.reserve(2);


	////////////////////////////////////
	///*
	//	!!!!!
	//	resize -> 배열의 길이를 매개변수만큼 정해둔다.
	//	reserve -> 배열의 메모리를 매개변수 만큼 예약해둔다. 
	//
	//	두개의 차이 확실히 알아두자!!
	//*/
	//std::vector<std::string> tests;
	//tests.resize(10);
	//tests[1] = "아무말";

	//tests.push_back("1");

	//tests.reserve(10);

	//////////////////////////////////
	std::vector<int*> numbers;
	numbers.push_back(new int);
	numbers.push_back(new int);
	numbers.push_back(new int);
	numbers.push_back(new int);

	for (auto& data : numbers)
	{
		delete data;
	}
	numbers.clear();


	_CrtDumpMemoryLeaks();

	return 0;
	
}

