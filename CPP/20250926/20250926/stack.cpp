#include <iostream>
#include <stack>

#include "MyStack.h"
#include "Windows.h"
int main()
{


	//std::stack<int> stlStack;
	//stlStack.top();

	//stlStack.push(1);
	//stlStack.push(2);
	////	stlStack.top();// 맨 마지막 데이터를 가져온다. 
	//stlStack.pop();
	//stlStack.empty();	// 비었는지 확인한다


	MyStack<int> myStack;
	myStack.push(1);
	myStack.push(2222);
	myStack.push(33);
	myStack.push(29203);
	myStack.push(6859);
	myStack.push(INT32_MAX);

	std::cout << myStack.empty() << std::endl;
	myStack.pop();
	myStack.pop();
	std::cout << myStack.top() << std::endl;
	myStack.pop();
	std::cout << myStack.top() << std::endl;
	myStack.clear();
	std::cout << myStack.empty() << std::endl;


	return 0;
}