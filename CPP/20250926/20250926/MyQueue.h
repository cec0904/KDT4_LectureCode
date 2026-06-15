#pragma once

template<typename T>
class MyQueue
{
private:
	T* arr = nullptr;
	int mSize = 0;
	int mCapacity = 0;
	int mFront = 0;
	int mBack = 0;

public:
	~MyQueue()
	{
		if (arr != nullptr)
		{
			delete[] arr;
		}
	}

	void push(const T& data)
	{
		if (mSize + mFront >= mCapacity)
		{
			mCapacity = mCapacity == 0 ? 1 : mCapacity * 2;
			T* newArr = new T[mCapacity];

			for (int i = 0; i < mSize; ++i)
			{
				newArr[i] = arr[i];
			}
			delete[] arr;
			arr = newArr;
		}
		mBack = mSize;
		arr[mSize++] = data;
	}

	//자료구보 큐 는 데이터를 앞에서부터 제거한다. 
	void pop()
	{
		if (mSize > 0)
		{
			--mSize;
			++mFront;//앞에서 접근할 인덱스를 저장해준다. 
		}
	}

	T front()
	{
		return arr[mFront];
	}

	T back()
	{
		return arr[mBack];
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

