/*
	함수 
	기능을 묶는다.
	함수는 구현되어 있는 기능을 동작시키고 결과를 얻는다. 

	예를 들어서 자판기라고 생각하면 좋다.

	동전을 넣고 (데이터를 넣고)
		
	원하는 음료수 를 선택 (원하는 기능을 실행하고 )

	음료수를 받는다(결과물을 얻는다. )

	///////////////////////////////

	반환형 함수명(받고싶은 데이터(매개변수) 들을 받을수 있다.)
	{
		//원하는 기능을 만들수 있다. 
		return;
	}

	별표!! 반환값은 무조건 하나다!!!

	//함수명도 규칙있다. 
	- 숫자로 시작할수 없다. 
	- 공백이나 특수문자 사용할 수 없다. 
	- 예약어 불가능 합니다. 
	- 대소문자 구분한다.
*/

//함수명 규칙
//1. 숫자 시작 금지 
//int 123ee()
//{
//	return 0;
//}

//2. 공백 및 특수문자 사용 불가 
//int e e!()
//{
//	return 0;
//}

// 3예약어 금지 
// 예약어 리스트 
//https://learn.microsoft.com/ko-kr/cpp/build/reference/reserved-words?view=msvc-170
// 
// 
//////////////////////////////////////////////////////////////////////////
/*
	반환 값에는 
	모든 자료형 사용 가능하고 

	void -> 반환값이 없는 친구다 .


*/
/////////////////////////////////////////////////////////////////////////////////////////////////


#include <iostream>

using namespace std;

//void 반환 
//void 아무것도 되돌려주지 않을것이다. 
void printHelloWorld()
{
	//원하는 기능을 만들것이다. 
	cout << "hello world!" << endl;
}

//반환타입 
int giveMeOne()
{
	return 1;	//return은 함수를 끝내는 키워드다.
}

int giveMeTwo()
{
	int number = 2;

	return number;	//변수도 반환 가능하다 
}

float giveMePI()
{
	//return 3.14;

	float PI;
	PI = 3.14;

	return PI;
}


/////////매개변수는
//함수에 데이터를 전달하고 싶을때 사용된다. 
// 형식은 소괄호 안에 받고싶은 데이터 타입으로 변수를 선언한다. 

//하나의숫자를 받아서 출력하는기능을 만들고싶다. 
void printNumber(int number)
{
	cout << "숫자를 출력합니다 : " << number << endl;

	return;
}

void printNumbers(int number , float fNumber)
{
	cout << "정수를 출력합니다 : " << number << endl;
	cout << "소수를 출력합니다 : " << fNumber << endl;

	return;
}

/////

int AddFunc(int num1, int num2)
{
	//방법 1
	//return num1 + num2;

	//방법 2
	int result = num1 + num2;
	return result;
}



int main()
{
	//cout << "hello world!" << endl;


	printHelloWorld();
	printHelloWorld();
	printHelloWorld();

	cout << "helloFunc ENd" << endl;
	//////////////////////////////////

	cout << giveMeOne() << endl;
	int number = 0;

	number = giveMeOne();
	cout << "첫 번째 nuber :" <<number << endl;
	number = giveMeTwo();
	cout << "두 번째 nuber :" << number << endl;

	float PI;
	PI = giveMePI();
	cout << "PI :" << PI << endl;

	/////매개변수 사용 
	number = 100;
	printNumber(number);
	printNumber(200);

	printNumbers(number, 3.141592);
	//////////////////////////////////


	int result = AddFunc(5, 3);
	printNumber(result);
	
	/////
	//두 숫자를 
	// 각각의 사칙연산 하는 함수를 만들어 봅시다. 
	// 반환값은 int
	//int AddFunc(int num1, int num2)
	//{
	//	//방법 1
	//	//return num1 + num2;

	//	//방법 2
	//	int result = num1 + num2;
	//	return result;
	//}



	//////////////////////////
	//구조체를 통해서 
	//사칙연산한 결과물을 반환 받아서 출력해보기




	return 0;

}