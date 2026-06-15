#include <iostream>

using namespace std;

void SetArray(int* _arr, int _arrSize)
{
	for (int i = 0; i < _arrSize; ++i)
	{
		*(_arr + i) = i;
	}
}

//void arrPrint(int* _arr, int _arrSize)
//{
//	for (int i = 0; i < _arrSize; ++i)
//	{
//		cout << *(_arr + i) << endl;
//	}
//}

void arrPrint(int _arr[], int _arrSize)	//명시적으로 배열 받는다고 표현할수도있다. 
{
	for (int i = 0; i < _arrSize; ++i)
	{
		cout << *(_arr + i) << endl;
	}
}

int main()
{
	//
	int numbers[5] = { 1,2,3,4,5 };
	int* pArray = numbers;
	//배열 데이터 접근할때 사용하는 연산자는 []
	//numbers[0] == *(numbers + 0);//  이둘은 같은 의미다 . 그래서 배열시작은 0부터 시작하는 거다 .
	//numbers[1] == *(numbers + 1);

	cout << "numbers 주소: \t\t" << &numbers << endl;
	cout << "pArray 주소 : \t\t" << pArray << endl;
	cout << "numbers[0] 주소: \t" << &numbers[0] << endl;
	cout << "numbers[1] 주소: \t" << numbers + 1 << endl;
	cout << "numbers[2] 주소: \t" << &numbers[2] << endl;
	cout << "numbers[3] 주소: \t" << &numbers[3] << endl;
	cout << "numbers[4] 주소: \t" << &numbers[4] << endl;

	//////////////////////////////////////////////
	
	// const 상수화 시킨다. 
	//상수는 변하지 않는거
	const int ArraySize = 5;
	int numArray[ArraySize] = {};

	arrPrint(numArray, ArraySize);

	SetArray(numArray, ArraySize);	//배열은 포인터이기 때문에 값을 넣어줄때 &을 안붙여줘도 된다.

	arrPrint(numArray, ArraySize);





	return 0;
}