#include <iostream>
#include <iomanip>

/*
	형변환(cast)
	-> 해석되는 데이터타입을 다른 데이터타입으로 변환하는 행위를 한다. 

	int -> float
	double -> float 
	float -> int
	
	비명시적 형변환
	-> 컴파일러에 의해 자동으로 형변환이 일어난다. 

	명시적 형변환이다. 
	-> 개발자가 직접 변환 타입을 지정하는 방식이다.
*/

int main()
{
	// 바이트 작은단위에서 큰 단위로 갈 때는 데이터 손실이 없는데
	// 만약 큰단위 자료형에서 작은단위 자료형으로 형변환 했을때는 
	// 데이터 손실이 있을 수 있다. 


	int i1 = 0;
	float f1 = 3.14;

	i1 = f1;	// 비명시적 -> 컴파일러가 자동으로 변환시켜줌
	i1 = (int)f1;	// float -> int 명시적 -> 개발자가 변환
	std::cout << i1 << std::endl;

	double d1 = 3.14159265358979; //14 
	float f2 = (float)d1;
	std::cout << std::setprecision(30) << d1<<std::endl;
	std::cout << std::setprecision(30) << f1 << std::endl;
	
	char c = 'b';
	int data = (int)c;
	std::cout << data << std::endl;


	return 0;
}