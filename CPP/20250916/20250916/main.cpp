
#include <iostream>
#include <string>

#include "printLib.h"
#include "Singleton.h"
#include "Dog.h"


//네임스페이스 
namespace 화요일
{
	int g_number;

	void Func()
	{
		std::cout << "너무 즐겁다!!" << std::endl;
	}
}

void Func()
{
	std::cout << "너는 누구니?" << std::endl;
}

enum class week
{
	월요일,
	화요일,
	수요일,
	목요일,
	금요일,
	토요일,
	일요일
};


int main()
{
	//화요일::g_number;
	//화요일::Func();
	//Func();

	//week::월요일;

	//CprintLib object;
	//object.PrintFunc();
	//object.myPrintStaticFunc();

	//CprintLib::myPrintStaticFunc();

	////////////////////////
	//싱글톤 
	/*Singleton* sigle1 = Singleton::GetInstance();
	Singleton* sigle2 = Singleton::GetInstance();
	std::cout << "sigle1 이 가리키는 주소 " << sigle1 << std::endl;
	std::cout << "sigle2 이 가리키는 주소 " << sigle2 << std::endl;*/

	Singleton& sigle1 = Singleton::GetInstance2();
	Singleton& sigle2 = Singleton::GetInstance2();
	std::cout << "sigle1 이 가리키는 주소 " << &sigle1 << std::endl;
	std::cout << "sigle2 이 가리키는 주소 " << &sigle2 << std::endl;

	sigle1.LogPrint("첫번째 로그 입니다. ");
	sigle1.LogPrint("두번째 로그 입니다. ");
	sigle2.PreLogPrint();

	CDog dog;
	dog.moungmoung();

	sigle1.PreLogPrint();


	return 0;
}