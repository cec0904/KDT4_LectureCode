/*
	//파일이 여러개가 될수있다 개발할때는 
	//기능 별로
	//클래스 함수별로 
	//구조체 별로
	//다양한 이유로 파일을 나눠서 개발할 수 있다. 
*/

//우리가 만든 헤더나 파일은 "" 을 통해서 가져올 수 있다. 
#include "Info.h"

/*
	extern 다른파일에 있는 전역변수, 함수를 사용할 수 있다. 
	컴파일러에게 야 다른 파일에 애 있으니까 일단 사용해봐 
*/

//컴파일러야 다른파일에 애 있으니까 일단 있다고 생각하자.
extern int global_ANumber;	//여기서 초기화는 아니다!!! //가져온다고만 선언하는것이다 .
extern int global_BNumber;

//함수도 extern 가능하다 .
extern void aPrint();
extern void bPrint();



int main()
{
	//_2의 프로젝트 입니다. 
	//printnumber100();

	std::cout << global_ANumber << std::endl;
	std::cout << global_BNumber << std::endl;

	aPrint();
	bPrint();

	return 0;
}