#include <iostream>
#include <string>	//std::string
/*
	C++ 라이브러리 문자열
*/

int main()
{
	//char name[] = "윤영호";
	std::string str = "Hello, World!";

	std::cin >> str;

	// 길이 알고싶다? 
	std::cout << str.length() << std::endl;
	// 문자열의 크기를 알고싶다?
	std::cout << str.size() << std::endl;
	// 
	std::cout << str.capacity() << std::endl;

	str += "!!!!!!!!!!!!";
	std::cout << str << std::endl;

	std::cout << str.length() << std::endl;
	std::cout << str.capacity() << std::endl;

	// C 스타일의 문자열로 변환시켜준다. 
	const char* pchar = str.c_str();
	const char* pchar2 =str.data();

	//이 문자열이 비어있는가? 
	//문자열이 비어있으면 true, 무언가 있으면 false 
	
	if (str.empty())
	{
		std::cout << "비어있습니다."<<std::endl;
	}
	else
	{
		std::cout << "무언가 있습니다." << std::endl;
	}

	str.clear(); //문자열을 비운다. 

	/////////////////////////////////////////////////////////
	//문자열 비교
	str = "Hello";
	std::string str2 ="Hello";

	if (str == str2)
	{
		std::cout << "같다!" << std::endl;
	}
	else
	{
		std::cout << "다르다" << std::endl;
	}

	/////////////////////////////////////////////////////////
	//문자열 찾기 
	str = "ABCDEFG";
	str2 = "DE";
	int findIndex = (int)str.find(str2);	//std::string::npos 위치가 없다. 
	if (findIndex != std::string::npos)		// std::string::npos 면 일치하는 문자가 없다. 
	{
		std::cout << "인덱스를 찾았습니다." << findIndex << std::endl;
	}
	else
	{
		std::cout << "인덱스를 못찾았습니다. " <<std::endl;
	}
	
	return 0;
}