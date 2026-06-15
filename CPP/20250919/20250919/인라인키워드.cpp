#include <iostream>

#define ADD(a, b) a + b;	//

/*
	inline 키워드
	-> 이 함수 코드를 호출 지점에 바로 복사해서 넣어주세요~ 하는거다.

	장점
	1. 함수 호출도 결국 비용(오버헤드)이 없다. -> 그냥 함수 내용을 복사 붙여넣기 한 것이기 때문이다.
	2. 매크로랑 다르게 안전하다.
	3. 일반 함수랑 차이없이 개발할수있다.

	단점
	1. 코드 크기가 증가한다 -> 프로그램 크기가 증가한다.
	2. 컴파일 시간 증가 -> 코드 길이가 길어지기 때문이다.
	3. 예측이 안될 가능성이 있다.  -> 우리는 분명 inline 선언했는데 컴파일러가 애는 인라인으로 하기 좀 그런데? => 알아서 inline 키워드 없애버릴수도 있다.


*/


//.h 다 생각한다. 
//클래스 멤버 함수 
class CCalculator

{
public:
	inline void PrintFunc()
	{
		std::cout << "계산기 그리기" << std::endl;
	}

	inline int add(int _n1, int _n2)
	{
		return _n1 + _n2;
	}

	inline float sub(int _n1, float _n2)
	{
		return static_cast<float>(_n1) - _n2;
	}
};

inline int sub(int a, int b)
{
	return a - b;
}

int main()
{
	CCalculator cal;

	//호출 했으면 
	for (int i = 0; i < 10; ++i)
	{
		cal.add(1, 2);
	}
	1 + 2;
	1 + 2;
	1 + 2;
	1 + 2;
	1 + 2;
	1 + 2;
	1 + 2;
	1 + 2;
	1 + 2;
	1 + 2;

	//이게 만약 인라인이 아니라면 함수주소 가서 호출을 했을거다. 
	// 하지만 인라인이니까 
	/*int add(int _n1, int _n2)
	{*/
	1 + 2;
	//}
	ADD(1, 2);


	//인라인함수를 반 복 출력하면 
	for (int i = 0; i < 10; ++i)
	{
		cal.add(1, 2);	//일반 함수였으면 코드 한줄로 끝날것이
		//아래와 같이 10번 붙여넣기 한거와 같은 결과 이다. 
		1 - 2;		// 인라인으로 했기 때문에 10줄이 될수 있다. 
		1 - 2;
		1 - 2;
		1 - 2;
		1 - 2;
		1 - 2;
		1 - 2;
		1 - 2;
		1 - 2;
		1 - 2;
	}



}