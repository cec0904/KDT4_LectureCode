#include <iostream>

/*
	자료형은 기본자료형있고 사용자정의 자료형이라고있는데 
	사용자 정의자료형 중에 열거형이라고 있습니다.

	정의 -> 상수의 집합. 상수에 이름을 부여해서 코드를 보기 좋게 만드는 사용자 정의자료형이다. 

	! 이름은 고유해야한다. 
	키워드는 enum

	//명시를 안하면 시작은 0부터 시작합니다.
*/

enum CoffeMenu
{
	Americano = 11,		
	CafeLatte = 22,		
	Cappuccino = 33,	
	Frappe = 44			
};


int main()
{
	///////////////////////////////////////////////////////
	// 실습
	// 커피 주문하기 
	////////////////////////////
	// 1. 메뉴판 출력
	// 2. 주문 입력받기 cin 입력받기 
	// 3. 선택한 메뉴 switch 문 이용해서 출력해보기 
	// 잘못된 메뉴 선택하면 "잘못된 선택입니다." 출력하기 
	/////////////////////////////////
	// 1. 아메리카노
	// 2. 카페라떼
	// 3. 카푸치노
	// 4. 프라페
	//////////////////////////////////

	//메뉴판 출력하기 
	std::cout << "\t메뉴판" << std::endl;
	std::cout << "1. 아메리카노" << std::endl;
	std::cout << "2. 카페라떼" << std::endl;
	std::cout << "3. 카푸치노" << std::endl;
	std::cout << "4. 프라페" << std::endl;

	//입력받기 
	int nSelect = 0;
	CoffeMenu menu = Americano;

	std::cout << "메뉴를 선택해주세요 : ";
	std::cin >> nSelect;

	menu = (CoffeMenu)nSelect; //입력된 int 값을 CoffeMent 열거형 값으로 형변환을 해준다. 

	//switch 를 통해서 출력해보기 
	switch (menu)
	{
	case Americano:
		std::cout << "아메리카노를 선택했습니다." << std::endl;
		break;
	case CafeLatte:
		std::cout << "카페라떼를 선택했습니다." << std::endl;
		break;
	case Cappuccino:
		std::cout << "카푸치노를 선택했습니다." << std::endl;
		break;
	case Frappe:
		std::cout << "프라페를 선택했습니다." << std::endl;
		break;
	default:
		std::cout << "잘못된 선택입니다." << std::endl;
		break;
	}

	return 0;
}

