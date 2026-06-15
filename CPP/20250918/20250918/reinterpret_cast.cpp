/*
	용도
	-> 포인터를 다른 타입의 포인터로 강제로 변환시킬때 사용한다. 
	-> void* 로 변환시킬때 많이 사용했다. 


*/

#include <iostream>
#include <vector>

int main()
{
	int number = 100;
	int* pNumber = &number;

	//이런식으로 포인터를 다른 타입으로 강제로 변환시킬때 사용한다. 
	void* pVoid = reinterpret_cast<void*>(pNumber);
	
	std::vector<void*> adressArr;
	adressArr.push_back(pNumber);

	float* pPi = new float(3.14);;
	adressArr.push_back(reinterpret_cast<void*>(pPi));

	void* pPast = (void*)pPi;

	std::cout << pNumber << std::endl;
	std::cout << pVoid << std::endl;


	return 0;
}