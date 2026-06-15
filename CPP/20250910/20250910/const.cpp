#include <iostream>

/*
	포인터에 const를 사용할때 위치에 따라 의미가 달라진다. 

	const 포인터자료형 변수명 -> 가리키는 대상의 데이터를 상수화 한다. 

*/

void add(const int* _num, const int* _num2, int* result1, int* result2)
{
	*result1 = *_num + *_num2;
	*result2 = *_num + *_num2 + 1000;
}




//const를 매개변수에 사용하면 읽기 전용으로 만들 수 있다. 
void printPointData(const int* number)
{
	std::cout << number << std::endl;
	//*number += 1000000000;	// 읽기 전용이므로 error 가 나온다. 
}

int main()
{
	int number = 10;
	int number2 = 11;
	//const가 앞에 붙었을때 
	// 주소가 가리키는 데이터를 변경할 수 없다. 
	const int* cpNumber;
	cpNumber = &number;

	// 자료형 앞에 붙으면 주소안의데이터를 변경할 수 없다. 
	// *pNumber = 10;	// error


	//const가 뒤에 붙었을때
	// 가리키는 주소값을 변경할 수 없다. 
	// 주의조건 : 선언과 동시에 초기화 해줘야 한다. 
	int* const pcNumber = &number;

	//pcNumber = &number2;	//error 
	*pcNumber = 100;


	//cpc : 무조건 number를 관찰만 할거다.
	const int* const cpcNumber = &number;

	printPointData(&number);

	*pcNumber = 1233;

	int result1 = 0;
	int result2 = 0;

	//이렇게 여러개 데이터 보내주고, 여러개 받아오는 형식에서도 const는 해석용 도구로 많이 사용된다. 
	add(&number, &number2, &result1, &result2);

	std::cout << result1 << std::endl;
	std::cout << result2 << std::endl;
	
	//////////////////////////////////////////////////////////
	


	return 0;
}