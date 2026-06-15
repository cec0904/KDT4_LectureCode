#include <iostream>

/*
	레퍼런스

	기본에 변수에 또다른 이름을 만들어 준는 문법이다. 메모리 공간을 공유한다!
	자료형& 별칭 = 변수명;

	- 선언과 동시에 초기화를 해줘야 한다. 
	- 재할당이 불가능 합니다. 

*/

//메모리를 공유하기때문에 그대로 사용하면 된다. 
/*
	그럼 왜 레퍼런스 안쓰고 포인터 쓰냐.
	-> 보내주는 데이터량이 적으면 레퍼런스로 사용하면 편하고 좋다. 
	하지만 데이터량이 커지면 포인터가 적게 사용하기 때문에 포인터가 더 좋다. 

	- 초기화 필수 
	- 재할당이 안된다. 
*/
void change100(int& _rn, int* _pn, const int& _crp)
{
	//포인터였으면
	*_pn = 100;

	//레퍼런스라면 
	_rn = 100;

	// const 붙이면 변경 불가능 하게바뀐다. 
	// _crp = 100 //error 
}

//배열 레퍼런스로 가져오기 가져가기 
void Bingo(int (&arr)[25])
{

}

int main()
{
	int number = 0;

	//기본적인 사용방법 
	int& rNumber = number; //number 또다른 이름인 rNumber 가 생긴거다.

	std::cout << "number 주소 : \t"<< &number <<std::endl;
	std::cout << "rNumber 주소 : \t" << &rNumber << std::endl;


	std::cout << "number ::" << number << std::endl;
	change100(number, &number, 10);
	std::cout << "number ::" << number << std::endl;
	//////////////////////////////////////////////////////////////////
	//재할당이 안된다. 
	int a = 10;
	int b = 30;

	int& ra = a;	
	ra = b;	// 이친구는 ra는 b의 메모리를 공유하는게 아니라, a에 b의 데이터를 넣어준 것이다. 

	/////////////////////////
	//레퍼런스는 null이 없다. 무조건 초기화 할때 할당 해줘야한다. 
	a = NULL;
	int* pa = nullptr;	//아무것도 없는것이다. 
	//int& rb = nullptr;


	// 래퍼런스로 
	// 사칙연산 
	// 매개변수로 래퍼런스 받고, 첫번째 레퍼런스에 담아서 내보내기 
	// 출력 바로해주기
	// 

	////////////////////////////레퍼런스 배열로 가져가기 

	int arr[25] = {};
	Bingo(arr);







	return 0;
}