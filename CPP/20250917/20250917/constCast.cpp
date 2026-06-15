#include <iostream>


void PrintFunc(const int* ptr)
{
	//*ptr = 11; //원래라면 conast 포인터는 접근해서 수정이 안된다!!!	//이걸 상수값이데 강제로 바꾸고 싶은데? 해볼까? 
	int* Not_ContNumber = const_cast<int*>(ptr);
	*Not_ContNumber = 11;
}

int main()
{
	int number = 4;
	std::cout <<"이전 : " << number << std::endl;

	PrintFunc(&number);

	std::cout <<"이후 : " << number << std::endl;

}