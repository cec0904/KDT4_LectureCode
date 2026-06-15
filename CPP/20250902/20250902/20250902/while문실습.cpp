/////////
//실습 
//while 문 이용해서 
// 0부터 100까지의 홀수 출력해보기 
// 5의 배수 출력 안하기 
////////////////////////////
#include <iostream>

#define MAX_LOOP 100

int main()
{
	//사용할 변수 선언 및 초기화 
	int number = 0;	

	while (number <= MAX_LOOP)	//while 문 써보기 
	{

		//0부터 100까지
		//if (!(number % 2 == 0) && (number % 5 != 0)) 한줄로 쓰기 
		if (!(number % 2 == 0))	//짝수가 아닐 경우 
		{
			//5의 배수 출력 안하기 
			if (number % 5 == 0)
			{
				std::cout << "나는 5의 배수입니다 : " << number << std::endl;
				++number;	// 증가 시켜주기 
				continue;
			}
			//홀수 출력하기 
			std::cout << "number : " << number << std::endl;
		}
		++number;	// 증가 시켜주기 
	}

	return 0;
}