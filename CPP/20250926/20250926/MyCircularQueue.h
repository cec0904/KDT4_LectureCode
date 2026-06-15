#pragma once
#include <iostream>

template<typename T>
class MyCircularQueue
{
private:
	T* arr = nullptr;
	int mSize = 0;
	int mCapacity = 0;
	int mFront = 0;
	int mBack = 0;

public:
	~MyCircularQueue()
	{
		if (arr != nullptr)
		{
			delete[] arr;
		}
	}

	void push(const T& data)
	{
		if (mSize >= mCapacity)
		{
			int tempCapacity = mCapacity == 0 ? 1 : mCapacity * 2;
			T* newArr = new T[tempCapacity];

			for (int i = 0; i < mSize; ++i)
			{
				newArr[i] = arr[(mFront + i) % mCapacity];
			}
			delete[] arr;
			arr = newArr;
			mCapacity = tempCapacity;
			//인덱스 순회한거 초기화 해준다.
			mFront = 0;
			mBack = mSize;
		}
		//데이터 넣고 
		arr[mBack] = data;
		std::cout << "capacity\t" << mCapacity << "\tsize " << mSize << std::endl;
		std::cout << "push\t-\tFront " << mFront << "\t\tBack " << mBack << std::endl << std::endl;

		mBack = (mBack + 1) % mCapacity;
		++mSize;
	}

	//자료구보 큐 는 데이터를 앞에서부터 제거한다. 
	void pop()
	{
		if (mSize > 0)
		{
			//++mFront;//앞에서 접근할 인덱스를 저장해준다. 
			mFront = (mFront + 1) % mCapacity;
			std::cout << "capacity\t" << mCapacity << "\tsize " << mSize << std::endl;
			std::cout << "pop\t-\tFront " << mFront << "\t\tBack " << mBack << std::endl << std::endl;
			--mSize;
		}
	}

	T front()
	{
		return arr[mFront];
	}

	T back()
	{
		//mBack 이 가리키고 있는 인덱스는 
		//
		return arr[(mBack -1 + mCapacity) % mCapacity];
	}

	int size()
	{
		return mSize;
	}

	bool empty()
	{
		return mSize == 0;
	}

};

