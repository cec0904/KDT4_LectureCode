#include "myArray.h"

#include <iostream>
#include <cassert>


myArray::myArray()
{
	//생성자 
	InitArr();
}

myArray::~myArray()
{
	//소멸자
	if (mPArray)
	{
		free(mPArray);
		mCapacity = 0;
		mSize = 0;
	}
	
}

void myArray::PushBack(const int& data)
{
	// capacity 보다 size가 같거나 크면 메모리재할당을 해준다. 
	if (mCapacity <= mSize)
	{
		ReAllocate();
	}

	//데이터를 넣고 mSize의 크기를늘려준다. 
	mPArray[mSize++] = data;
}

void myArray::sort()
{
	//버블정렬 
	//오름차순 
	for (int i = 0; i < mSize - 1; ++i)
	{
		for (int j = 0; j < mSize - 1 - i; ++j)
		{
			if (mPArray[j] < mPArray[j + 1])
			{
				int temp = mPArray[j];
				mPArray[j] = mPArray[j + 1];
				mPArray[j + 1] = temp;
			}
		}
	}

}

bool myArray::InitArr()
{
	//여기다 구현하면 된다. 
	mSize = 0;
	mCapacity = 2;
	mPArray = (int*)malloc(mCapacity * sizeof(int));

	if (mPArray == nullptr)
	{
		return false;
	}
	
	return true;
}

void myArray::ReAllocate()
{
	//새로운 메모리 할당 받고 잠시 그 주소를 pTemp에 넣어둔다. 
	int* pTemp = (int*)malloc(mCapacity * 2 * sizeof(int));

	if (pTemp == nullptr)
	{
		assert(0); //문제있으니까 경고 띄운다. 
	}

	//새로운 공간에 기존의 데이터를 복사해준다. 
	for (int i = 0; i < mSize; ++i)
	{
		pTemp[i] = mPArray[i];
	}

	// 기존 메모리는 해제한다. 
	free(mPArray);

	//새로 할당된 공간을 가리키게 한다. 
	mPArray = pTemp;
	//capacity의 카운트를 2배 늘려준다. 
	//위에서 안해준 이유는 동적할당이 실패할수도 있으니까
	mCapacity *= 2;

}
