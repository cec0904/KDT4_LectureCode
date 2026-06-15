//입출력을 사용하기위한 헤더 
#include <iostream>

/*
	계산, 논리, 대입등을 수행하는 기호를 연산자라고 한다. 

	// 기본 연산자
	- 산술 연산자 -> + - * / %(나머지값 계산)
	- 증감 연산자 -> ++ --
	- 대입 연산자  ->  = += -=

	// 조건문
	- 비교 연산자 -> == != < > <= >=
	- 논리 연산자 -> && || !
	- 비트 연산자 -> & | ^ ~ << >>


	- 포인터 연사자 -> & * . ->
	- 다양한 연산자들이 존재한다 -> [] () ?


	// 사용자 정의 연산자 

*/

int main()
{
	// 산술 연산자 
	// 정수나 실수에 대해서 사칙연산(더하기, 빼기, 곱하기 , 나누기, 나머지)를 수행하는 연산자 
	// + - * / %
	// 
	// 기억해두기 
	// 나누기는 0으로 나누면 Error 나온다. 
	// % 는 정수 연산만 가능합니다. 

	int a = 5, b = 2; // a라는 변수명으로 int 자료형을 생성할건데 5로 초기화 하면서 생성 하겠다. 
	// b라는 변수명으로 int 자로형을 생성할건데 2로 초기화 하면서 생성 하겠다. 
	int sum = 0;	//더하기 결과값
	sum = a + b; //sum 에 a+b를 넣어준다. 
	std::cout << "더하기 : " << sum << std::endl;	//7
	
	int diff = 0; //빼기 결과값
	diff = a - b;
	std::cout << "빼기 : " << diff << std::endl;		//3 

	int multi = 0; // 곱하기 결과값 
	multi = a * b;
	std::cout << "곱하기 : " << multi << std::endl;	//10

	int div = 0; //나누기 결과값
	div = a / 0; // 5/2
	std::cout << "나누기 : " << div << std::endl;	//2

	int remain = 0; // 나머지 결과값 
	remain = a % b;
	std::cout << "나머지 : " << remain << std::endl;	//1

	//증감연산자
	// 변수의 값을 1만큼 증가 또는 감소시키는 연산자다.
	// 주의 : 1의 단위는 자료형 마다 다를수있다. 
	// 전위, 후위가 존재한다. 
	// ++ -- 
	int nIncres = 0;
	nIncres++;
	std::cout << "정수 값 : " << nIncres << std::endl;	// 0
	std::cout << "++정수 값 : " << ++nIncres << std::endl;	// 0
	std::cout << "정수 값 : " << nIncres << std::endl;	// 0

	std::cout << "정수++ 값 : " << nIncres++ << std::endl;	// 0
	std::cout << "정수 값 : " << nIncres << std::endl;	// 0

	std::cout << "--정수 값 : " << --nIncres << std::endl;	// 0
	std::cout << "정수 값 : " << nIncres << std::endl;	// 0

	std::cout << "정수-- 값 : " << nIncres-- << std::endl;	// 0
	std::cout << "정수 값 : " << nIncres << std::endl;	// 0


	// 대입연산자 
	// =
	// !!중요!! 오른쪽에서 연산 또는 계산 해서 왼쪽의 메모리에 값을 넣어준다. 
	// ps. rvalue, lvalue 지금 몰라도 되는데 미리 한번 읽어봐라 
	//a + b = sum; // error

	// += -= *=
	int number = 0;
	// += 
	number = number + 10; // number 값(0) + 10 을 number에 대입해준다. 
	number += 10;	// number = number + 10; 같은 의미이다. 
	std::cout << number << std::endl; // 20
	number -= 10;
	std::cout << number << std::endl; // 10
	number *= 2;
	std::cout << number << std::endl; // 20
	number /= 2;
	std::cout << number << std::endl; // 10
	number %= 2;
	std::cout << number << std::endl; // 0

	///////////////////////////////////////////////////////////////
	// 실습1  
	// 숫자 실수 2개 입력 받아서 
	// 각각의 사칙연산한 결과 값을 출력해보자 . 나머지 제외 



	return 0;
}