/*
	stl vector 만들기 
*/

#include <iostream>
#include "MyArray.h"
#include <vector>

int main()
{
	CArray<int> myIntArr;
		
	// const 로 반환값을 사용했을떄 
	//const int* inumber = myIntArr.printFunc(55);
	////inumber = 100;
	//const int& inumberRef = myIntArr.printFuncRef(11);
	//int inumbervalue = myIntArr.printFuncRef(11);
	////inumberRef = 1929;
	//inumbervalue = 1929;
	//////////////////////////////////////////////////////////////
	myIntArr.push_back(100);
	myIntArr.push_back(200);
	myIntArr.push_back(300);
	myIntArr.push_back(400);
	myIntArr.push_back(500);
	myIntArr.push_back(600);
	
	CArray<int>::iterator iter = myIntArr.begin();
	iter += 2;
	std::cout << *iter << std::endl;
	myIntArr.erase(iter);
	
	std::cout << *iter << std::endl;
	std::cout << std::endl << std::endl;
	for (auto iter : myIntArr)
	{
		std::cout << iter << std::endl;
	}


	return 0;
}