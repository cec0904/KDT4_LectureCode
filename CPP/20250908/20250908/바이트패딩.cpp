#include <iostream>

using namespace std;

//바이트패딩
// 구조체의 크기는 사람이 생각하는 크기랑 다를수 있다. 
// 컴파일러가 효율적으로 메모리를 불러오기 위해 바이트 패딩을한다.

//선언시 크기가 큰 자료형부터 작은 자료형 순서대로 선언하면 좋다. 

// 외우자 !! 선언시 자료형 크기 순서대로 선언하는거!!!!!!!!!!!!!!


struct PID
{
	double hight = 0.f;			// 8 바이트 
	int ID = 0;					//4바이트
	char name = ' ';			//1바이트
	char address = ' ';			//1바이트
	// 사람의 생각은 14바이트 
};

struct  a
{
	char cdata1;
	char cdata2;
	char cdata3; 
	char cdata4;
	int	idata1;	
};

struct  b
{
	char cdata1; //1바이트
	char cdata2; //1바이트 
	//패딩
	//패딩
	int	idata1;	//4바이트 
	char cdata3;//1바이트 
	char cdata4;//1바이트 
	//패딩
	//패딩
};

struct c
{
	b sturctB;	// 12	-> 8\8 ((8)cdata1+cdata2+idata1 \ (8)cdata3 + cdata4)
	a structA; // 8
	double fNumber;	//8
};	//36

int main()
{
	//cout << "PID의 크기 " << sizeof(PID) << endl; //6 

	cout << "a 구조체의 크기" << sizeof(a) << endl;

	cout << "b 구조체의 크기" << sizeof(b) << endl;

	cout << "c 구조체의 크기" << sizeof(c) << endl;

	return 0;
}