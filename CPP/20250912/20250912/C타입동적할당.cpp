/*
	동적할당
	-> 런타임(프로그램 실행) 중 필요한 크기만큼 메모리를 힙 메모리 데이터영역에 메모리를 할당하고 해제한다.

	C 타입

	동적 할당 받는 함수
	malloc()	// 초기화 X
	calloc()	// 초기화 O

	동정 할당을 해제하는 함수
	free()


	C++
	new
	delete

*/
#include <iostream>
#include <cassert>


//https://learn.microsoft.com/ko-kr/cpp/c-runtime-library/find-memory-leaks-using-the-crt-library?view=msvc-170
#define _CRTDBG_MAP_ALLOC
#include <stdlib.h>
#include <crtdbg.h>


int main()
{
	//_CrtCheckMemory( _CRTDBG_LEAK_CHECK_DF);


	//지역변수들은 컴파일 단계에서 메모리 크기가 정해진다. 
	int number = 0;
	int bingo[10];
	// 프로그램 실행 도중에 새롭게 할당하고싶으면 동적할당을 사용하면 된다. 

	/////////////////////////////////////////////////////////////////////////////

	//malloc 
	//int 3개짜리 공간을 동적할당 하고싶다. 
	int* mArr = (int*)malloc(sizeof(int) * 3);
	//동적할당이 실패하면 null이 나온다. 
	if (mArr == nullptr)	//사람 실수가 되었든 컴퓨터 하드 스펙 이슈가 있든 null이 나올수도 있다.
	{
		/*
			assert : 문제가 있을 경우 개발자가 직접 에러를 띄워서 확인한다.
		*/
		assert(0);	//문제가 생겼을시 강제적으로 에러를 띄운다. 
	}

	std::cout << "malloc 결과값 " << std::endl;

	for (int i = 0; i < 3; ++i)	//초기화가 안되어 ㅇ ㅣㅆ다. 
	{
		std::cout << mArr[i] << std::endl;
	}

	mArr[0] = 10;
	mArr[1] = 20;
	mArr[2] = 30;

	for (int i = 0; i < 3; ++i)
	{
		std::cout << mArr[i] << std::endl;
	}

	//동적은 다 사용하면 꼭 해제해줘야 한다. 
	free(mArr);	// 메모리 해제


	//해주면 메모리가 누수 생겼을때 알려준다. 

	///////////////////////
	// calloc -> 생성될때 0으로 초기화 된다. 
	int* Bingo = (int*)calloc(25, sizeof(int));

	for (int i = 0; i < 25; ++i)
	{
		std::cout << Bingo[i] << std::endl;
	}

	free(Bingo);
	_CrtDumpMemoryLeaks();


	return 0;
}