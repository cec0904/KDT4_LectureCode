/*
	Standard Template Library
	STL -> 스탠다드 탬플릿 라이브러리 

*/
int func(int i = 100)
{
	if (i == 0)
		return 1;

	return func(i - 1);
}

#include <iostream>
#include <stack> //스택 자료구조를 사용할것이다 .
int main()
{
	func(100);
	/*
		스택 자료구조는 
		후입선출 Last In First Out
		순차적으로 데이터를 가져올수 있어야한다. 
	*/
	int result = 0;
	std::stack<int> stlStack;
	//데이터를 넣을 수 있다.
	stlStack.push(1);
	stlStack.push(2);
	stlStack.push(3);
	stlStack.push(44);
	stlStack.push(6);

	//stack 데이터 가져오기 
	result = stlStack.top();
	std::cout << result << std::endl;
	result = stlStack.top();
	std::cout << result << std::endl;
	
	//stack 에서 데이터를 빼는 방법은 pop
	stlStack.pop();
	result = stlStack.top();
	std::cout << result << std::endl;

	stlStack.size();	//스택의 사이즈 
	stlStack.empty();	//비어있는지 여부 체크 
	
	//stlStack.clear(); //클리어는 제공안한다. 


	return 0;
}

