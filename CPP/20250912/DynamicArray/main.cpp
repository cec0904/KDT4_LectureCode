/*
	가변 배열
	런타임(프로그램 실행) 중에 할당된 배열로 메모리 크기가 런타임 도중에 변환될 수 있다.

	예시 : std::string 
			-> 문자열이 길어져도 계속해서 문자열 공간이 커진다. 

	원리 
	기존에 메모리 공간이 가득차면 새로운 메모리를 할당 하고 기존에 메모리의 데이터를 새로운 메모리에 복사한 후에 기존에 메모리는 해제한다. 
*/

/*
	구조체 or class
	한번 어떻게 만들지 해보자
	기능은
	init() -> 배열 초기화 
	PushBack() -> 데이터 순차적로 넣기 
	size() -> 현재 배열의 크기
	capacity -> 현재 메모리의 크기 
	Reallocate ->  재할당

	sort -> 정렬 

*/
#include <iostream>

#include "myArray.h"

#define _CRTDBG_MAP_ALLOC
#include <stdlib.h>
#include <crtdbg.h>

#include "../20250912/TestHeader.h"

int main()
{
	TEST;

	{
		//조사식 에서  " arr.mPArray, 3 " 하면 해당 포인터에 연속된 데이터 가져올수 있다. 
		myArray arr;

		arr.PushBack(200);
		arr.PushBack(100);
		//std::cout << arr.GetCapacity() << std::endl;
		arr.PushBack(500);
		arr.PushBack(450);
		//std::cout << arr.GetCapacity() << std::endl;
		arr.PushBack(60);
		//std::cout << arr.GetCapacity() << std::endl;

		for (int i = 0; i < arr.GetSize(); ++i)
		{
			std::cout << arr[i] << std::endl;
		}

		arr.sort();
		std::cout << std::endl;
		for (int i = 0; i < arr.GetSize(); ++i)
		{
			std::cout << arr[i] << std::endl;
		}
		arr[1];

		arr + arr;
	}



	_CrtDumpMemoryLeaks();

	return 0;
}


