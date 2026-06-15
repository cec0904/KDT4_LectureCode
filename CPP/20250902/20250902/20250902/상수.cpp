#include <iostream>

//상수 
// 프로그램 실행 중 값이 변하지 않는 데이터
// 한 번 초기화 한 후에는 값을 변경할 수 없다.

/*
	상수에는 여러가지 키워드 들이 있다. 
	키워드를 이용해서 만드는 상수들 라부른다. 

	const <- 지금은 이친구만 간단하게 알아도 된다. 
	#define <- 미리 정의해둔다. 

	enum <- 오늘 오후에 배울 예정이다. 
	enumclass

	constexpr <- 지금은알 필요없다. 

*/

#define age 20

int main()
{
	// "리터럴 상수"
	10;
	"hello world";

	age; //위에 define 을 통해서 선언한 20으로 "치환"된다.
	const int number = 0;

	//number = 11;
	//number = 23;

	return 0;
}