#include <iostream>

/*
	비교 연산자
	->두 데이터를 비교하여 참 또는 거짓으로 결과를 반환하는 연산자
	-> 조건문에서 주로사용한다. 

	논리 연산자 
	-> true 또는 false 값을 가지고 연산하는 연산자
	-> 조건문이나 반복문에서 자주 사용할것이다. 

	비트 연산자 
	-> 비트 단위를 비교 또는 계산하는 연산자이다. 
*/

int main()
{
	/*
		비교 연산자 
		
		ps. !가 붙은 연산자는 대부분 반대를 의미한다. 
		
		연산자		명칭(의미)
		==			두 값이 같다.
		!=			두 값이 다르다.
		<			작다
		>			크다 
		<=			작거나 같다
		>=			크거나 같다. 
	*/
	
	int a = 5, b = 3;

	//연산을 했을때 연산 조건이 맞으면 true 틀리면 false 가 나온다. 
	//std::cout << (a == b) << std::endl; // 0
	//std::cout << (a != b) << std::endl; // 1
	//std::cout << (a < b) << std::endl; // 0
	//std::cout << (a > b) << std::endl; // 1
	//std::cout << (a <= b) << std::endl; // 0
	//std::cout << (a >= b) << std::endl; // 1
	
	/*
		논리 연산자 
		true, false 가지고 연사하는 친구들이다 .
		a = true b = true 

		연산자		의미				뜻
		a && b		a AND b			a도 true b도 true 면 true 하나라도 false면 연산자 결과는 false
		a || b		a OR b			a 또는 b가 하나라도 true 연산자 결과는 true 이다. 
		!a 			NOT a			a의 반대로 결과를 준다. true -> false 가 나온다. 
	*/
	int c = 10, d = 11;

	//AND 연산자 
	bool result = (true && true); // AND 가 true가 나오는 조건 
	std::cout << result << std::endl;
	bool result1 = (c > 0 && d > 0);// a가 0보다 크면서 b도 0보다 크니?
	std::cout << result1 << std::endl;
	bool result2 = (c < 0 && d > 0);// a는 0보다 작으면서 b는 0보다 크니? 
	std::cout << result2 << std::endl;

	//OR 연산자 
	std::cout << "OR 연산자" << std::endl;
	bool result3 = (true || false); // OR 연산자는 하나만 true면 true가 나온다. 
	std::cout << result3 << std::endl;
	bool result4 = (c < 0 || d > 0);// c < 0 => false, d > 0 => true가 나오는 조건이므로 true
	std::cout << result4 << std::endl;
	bool result5 = (c < 0 || d < 0);// c < 0 => false, d < 0 => false 둘다 거짓이므로 false
	std::cout << result5 << std::endl;

	//NOT 연산자 
	//참 또는 거짓을 반전 시켜준다. 
	std::cout << "NOT 연산자" << std::endl;
	bool result6 = !true;
	std::cout << result6 << std::endl;


	return 0;
}