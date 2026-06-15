#include <iostream>
#include <vector>

/*
	템플릿 template 
	하나의 자료형에 국한하지 않고 일반화하여 만들어주는 기능이다. 

*/
//자료형 하나 받는 방법
template<typename T>
T add(T _n1, T _n2)
{
	return _n1 + _n2;
}

template<typename T>
T sub(T _n1, T _n2)
{
	return _n1 - _n2;
}

// 자료형을 2개 받는 방법
template<typename T1, typename T2>
T1 AddFunc(T1 _n1, T2 _n2)
{
	T1 result;
	result = _n1 + _n2;
	int a = "hello";
	return result;
}

//클래스도 템플릿으로 만들수 있다. 
template<typename T>
class numbers
{
public:
	std::vector<T> arr;
	T mData;

	void reFunc(T _in)
	{
		std::cout << _in << std::endl;
	}
};


int main()
{
	//std::vector<int> arr;

	add<int>(10, 10);
	add<float>(10.f, 20.f);
	add(30, 60);

	sub<double>(40.0, 20.0);
	sub(30, 20);


	AddFunc(10, 20.f);
	std::cout << AddFunc<float, char>(3.4, 'c') << std::endl;


	numbers<double> myNumbersClass;
	myNumbersClass.arr;
	myNumbersClass.mData;


	return 0;
}