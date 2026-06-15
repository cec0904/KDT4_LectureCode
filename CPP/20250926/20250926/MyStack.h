#pragma once
//스택
//후입선출 Last In - First Out	
//마지막 들어간 데이터가 가장 먼저 나온다. 
#define MYNULL 0

//push


template<typename T>
class MyStack
{
private:
	T* arr = nullptr;
	int mSize = 0;
	int mCapacity = 0;

public:
	MyStack() = default;
	~MyStack()
	{
		if(arr != nullptr)
			delete[] arr;
	}

public:
	void push(const T& data)
	{
		if (mSize >= mCapacity)	// 메모리 재할당 
		{
			//mCapacity 가 0이면 1, 그외는 2배로 공간을 늘려준다. 
			mCapacity = mCapacity == 0 ? 1 : mCapacity * 2;	//삼항연산자 

			T* newArr = new T[mCapacity];
			for (int i = 0; i < mCapacity; ++i)
			{
				newArr[i] = MYNULL;
			}
			
			for (int i = 0; i < mSize; ++i)
			{
				newArr[i] = arr[i];
			}
			delete[] arr;
			arr = newArr;
		}
		arr[mSize++] = data;
	}

	T top()
	{
		return arr[(mSize - 1)];
	}
	
	void pop()
	{
		if (mSize > 0)
		{
			--mSize;	//접근하는 Index를 줄인다. 
		}
	}

	void clear()	//원래 없지만 우리만의 clear 함수를 만들었다. 
	{
		for (int i = 0; i < mSize; ++i)
		{
			arr[i] = MYNULL;
		}
		mSize = 0;
	}

	bool empty()
	{
		return mSize == 0;
	}
};
