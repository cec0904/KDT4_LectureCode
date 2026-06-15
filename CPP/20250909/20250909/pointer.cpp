/*
	포인터 
	메모리를 저장하는 변수다. 

	다른 변수나 객체의 주소를 들고있는 변수이다. 

	자료형* 변수명-> 해당 자료형 타입에 포인터자료형 변수를 만든다.
		int* -> int 포인터 
		char* -> char 포인터 
		float* -> float 포인터 
		구조체* -> 구조체 포인터 
	
	& : 주소를 알려주는 연산자 
		&변수명 -> 해당 변수의 주소를 알려준다. 

	*포인터 변수 -> 포인터가 가리키는 주소의 값을 가져온다. 
*/
#include <iostream>

using namespace::std;

void change(int number)
{
	int* pNumber = &number;
	cout << pNumber << endl;

	number += 100;
}

void changeforPtr(int* number)
{
	*number += 100;
}


//사칙연산  
// 100 += -= ^= /= %=
// 함수 만들어보기 포인터로 바꿔오기 

void add100(int* _n)
{
	*_n += 100;
}

void sub100(int* _n)
{
	int* pointer = _n;	// _n 주소를 pointer int포인터 자료형 변수에 담았고,

	int pointerForData = *pointer; //그 주소에 있는 데이터를 pointerForData int 변수에 값을 복사하고 

	pointerForData -= 100; // 복사한 값을 연산하고 

	*pointer = pointerForData;	// 결과값을 다시 해당 주소 데이터에 덮어씌운다. 
}

void mul100(int* _n)
{
	*_n *= 100;
}

void div100(int* _n)
{
	*_n /= 100;
}

void remain100(int* _n)
{
	*_n %= 100;
}

//테스트용 구조체

struct BigDataStruct
{
	double d1;
	double d2;
	double d3;
	double d4;
	double d5;
	double d6;
};	//48

void sizecheck(BigDataStruct data)
{
	data;
}

int main()
{
	//int number = 100;	//넘버라는 공간을 할당 받는다. 
	//
	//
	//int* ptr_number = &number;	// ptr_number 는 number의 주소를 가리킨다. 
	//cout <<"ptr_number :: " << ptr_number << endl;


	//cout << "number :: " << number << endl;
	//changeforPtr(&number);
	//cout << "number :: " << number << endl;

	////
	//int number = 15;

	//change(number);
	//add100(&number);

	//cout << "number :: " << number << endl;
	//add100(&number);
	//cout << "add number :: " << number << endl;
	//sub100(&number);
	//cout << "sub number :: " << number << endl;
	//mul100(&number);
	//cout << "mul number :: " << number << endl;
	//div100(&number);
	//cout << "div number :: " << number << endl;
	//remain100(&number);
	//cout << "remain number :: " << number << endl;

	//////////////////////////////////////////////////////////////
	//포인터 자료형의 크기
	/*
		x64 64비트일때는 메모리 크기는 8바이트다. 
		x86 32비트일때는 메모리 크기가 4바이트다.
	*/

	/*
		"데이터 버스" 키워드로 조사보자 
	*/
	char c1 = 'a';
	char* pc1 = &c1;
	cout <<"포인터의 크기 : " << sizeof(pc1) << endl;
	
	BigDataStruct data1{};
	cout << "구조체 크기 : " << sizeof(BigDataStruct) << endl;
	sizecheck(data1);

	///////////////////////////////////////////////////////////////





	return 0;
}