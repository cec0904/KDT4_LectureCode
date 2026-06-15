/*
	기본 연산자 중 하나이다. 
	비트 연산자 
	-> 비트 조종 하는 연산자 이다. 

				명칭					간략한 설명
	- a & b 	AND					두 비트를 비교했을 때 모두 1인경우만 1
	- a | b		OR					두 비트를 비교했을 때 둘중 하나라도 1인 경우만 1
	- a ^ b		XOR					두 비트를 비교했을 때 다를경우에만 1 
	- ~a		NOT					비트를 반전시킨다. 0이면 1, 1이면 0으로 변환시킨다.
	- a << n 	왼쪽 시프트			비트를 왼쪽으로 n칸 씩 이동시킨다.						
	- a >> n	오른쪽 시프트			비트를 오른쪽으로 n칸 씩 이동시킨다. 
	n은 정수
*/

#include <iostream>

//비트를 보여주는 기능을 가지고있는 클래스의 헤더이다. 
#include <bitset>

int main()
{
	char a = 5;
	char b = 9;
	////char 1바이트 -> 8비트
	//std::bitset<8> bits_a(a);
	//std::cout << bits_a << std::endl;

	//std::bitset<8> bits_b(b);
	//std::cout << bits_b << std::endl;


	////AND 비트연산 
	//char andResult = a & b;
	//std::bitset<8> bits_and(andResult);
	//std::cout << bits_and << std::endl;

	////or 비트 연산 
	//char orResult = a | b;
	//std::bitset<8> bits_or(orResult);
	//std::cout << bits_or << std::endl;

	////xor 비트 연산 
	//char xorResult = a ^ b;
	//std::bitset<8> bits_xor(xorResult);
	//std::cout << bits_xor << std::endl;

	//// not 비트 연산 
	////  a = 5 
	//// ~a => -5가 되는거 아니야? 
	//char notResult = ~a;
	//std::bitset<8> bits_not(notResult);
	//std::cout << bits_not << std::endl;
	
	a = 7;	// 0111
	b = 3;	// 0011

	int c = -3;
	std::bitset<8> bits_c(c);
	std::cout << bits_c << std::endl;

	// 2의 보수 <- 부동소수점이랑 같이 어딘가 정리는 해주다 . 공부할겨 
	// result = a - b; // 7 - 3
	// result = a + (-b) // CPU 덧샘연산이 빠르기 때문에 
						//빼기를 할때 덧샘연산으로 변환시켜서 계산하면 빨라진다. 
	std::cout << std::endl;



	return 0;
}

