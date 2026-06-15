#include <iostream>

//변수의 생명 주기는 선언된 코드 블록 내부이다.


int main()
{
	int i = 1;
	{
		//별도의 공간이다
		int a = 0;
		i = 2;

	} // a 변수의 생명 주기는 끝난다. 
	i = 3;
	// a = 11;	// error -> a의 생명주기가 끝났기 때문이다. 

	return 0;
}