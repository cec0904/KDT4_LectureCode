/*
	enum class 는 
	enum 과 다르게 사용할때 
	:: 스코프 해상도 연산자 를 사용해서 접근해야한다. 
	그러면 중복되는 이름도 사용 가능하다. 
	
	enum class 는 형변환시 명시적 캐스팅 해줘야한다. 
	
	개인적으로 enum 만들때는 class를 붙이는걸추천드린다. 

	열거형도 using, typedef 사용 가능하다.
*/
#include "Info.h"

typedef enum class time
{
	t1,
	t2,
	t3

}tTime, *ptTime;

using eTIME = time;

int main()
{
	test::TEST_T1;
	temp::t2;

	int state = t1;
	state = (int)test::TEST_T2;

	ptTime pt;
} 