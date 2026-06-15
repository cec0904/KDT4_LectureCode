#define _CRT_SECURE_NO_WARNINGS //_s안붙이고 싶을경우 
#include <iostream>

#include <cstring>	//C 파생 문자열 함수들을 사용할수 있게 해준다.


/*
	리터럴 문자열
	-> 코드 내에서 직접 표현되는 문자열 상수 이다. 
	보통 " "큰따오표 로 작성된다. 

	메무리 구조중 데이터 영역 그중에서도 읽기 전용 메모리영역에 주소가 할당된다. 

	같은 문자열이면 하나의 주소를 가지고 가져다 사용한다. 

	맨뒤에 자동으로 \0 널 문자가 들어간다. 
*/

/*
	문자열을 조작할수 있는 여러 함수들을 사용할 것이다. 

	문자열의
	- 길이 
	- 복사
	- 문자열 이어붙이기
	- 비교
	- 문자열 나누기 
*/

int main()
{
#pragma region 리터럴문자
	//char c = 'a';					//문자
	//char string[20] = "hello!!!";	//문자열 
	//char string2[20] = "hello!!!";
	//char string3[30] = "hello world!!!!";

	//string = "bye";
	//strcpy_s();
#pragma endregion

	int array[] = { 1,2,3,4 };
	char str[] = "Hello, World";	//문자열 선언 및 초기화 방법 1
	char str2[20] ="";				//문자열 선언 및 초기화 방법 2
#pragma region 길이
	//길이 
	/*
		strlen()	-> 문자열의 길이를 알려주는 함수다 .
		//마감 문자 널문자를 제외한 길이를 보내준다. 
	*/
	//size_t length = strlen(str);	//size_t 자료형 알아보기 
	int length = (int)strlen(str);
	std::cout << "문자열 길이 : " << length << std::endl;	//널문자 포함 X
	std::cout << "문자열 크기 : " << sizeof(str) << std::endl;	//널문자 포함
#pragma endregion
#pragma region 복사

	std::cout << std::endl << std::endl;
	/*
		문자열을 복사한다. 
		strcpy_s(복사할 목적지, 복사할곳 크기, 복사할 곳)
		strcpy는 옛날거라서 사용할려면 _CRT_SECURE_NO_WARNINGS 를 매크로로 정의해줘야하 한다. 

		주의사항
		1. 복사할 곳이 충분히 크지 않으면, 메모리 침범이 일어날 수 있다.
		2. 복사할 곳이 \0(널 문자)로 끝나지 않으면 이상한 결과가 나올수도있다. 

	*/

	std::cout << "str :\t" << str << std::endl;
	std::cout << "str2 :\t" << str2 << std::endl;

	strcpy_s(str2, sizeof(str2), str);	//str 의 문자열을 str2로 복사했다.

	std::cout << "str :\t" << str << std::endl;
	std::cout << "str2 :\t" << str2 << std::endl;

	//주의사항 1 메모리 침범 
	//추가팁: 오류가 나왔을때는 중단이 아닌 다시하기로 어디서 문제가 일어났는지 확인하자 
	/*strcpy_s(str2, "AAAA BBBB CCCC DDDD EEEE");
	std::cout << "str2 :\t" << str2 << std::endl;*/

	//주의사항 2 널문자 마감 안했을때 
	//strcpy_s(str2,"AAAAABBBBBCCCCCDDDDD");
	//strcpy(str2, "AAAAABBBBBCCCCCDDDDD");
	//std::cout << "str2 :\t" << str2 << std::endl;
	std::cout << std::endl << std::endl;
#pragma endregion
#pragma region 연결
	/*
		연결 문자열이어 붙이기
		strcat_s(연결할 곳, 연결할 곳의 크기, 연결할 것)

		주의사항
		복사랑 같다. 
		1. 연결할 곳이 충분히 크지 않으면, 메모리 침범이 일어날 수 있다. 
		2. 널문자로 끝나야한다!
	*/
	//str2 초기화
	//str2 = " ";
	strcpy_s(str2, "!!");	// 이게 문자열 비우는 방법 중 하나다
	std::cout << "str2 :\t" << str2 << std::endl;
	// str2 + str;
	strcat_s(str2, sizeof(str2), str);
	std::cout << "str2 :\t" << str2 << std::endl;
	// str2 + "!!!"
	strcat_s(str2, sizeof(str2), "~~짠");
	std::cout << "str2 :\t" << str2 << std::endl;
	//메모리 침범
	//strcat_s(str2, "!!!");// 메모리 침범
	//std::cout << "str2 :\t" << str2 << std::endl;

	std::cout << std::endl << std::endl;

#pragma endregion
#pragma region 비교 

	//비교
	/*
		strcmp(비교할것1, 비교할것2); 
		!! 사전 순서가 빠른게 더 높다고 생각하면 된다. 
		==	->	0	같다 
		<	->	1	비교할것1 < 비교할것 2
		>	->	-1	비교할것1 > 비교할것 2
	
		//아스키코드표 한번 구경 해보기 
		//개인적으로 0이면같다만 기억해도 충분하다!!!
	*/
	"helloworld" == "Helloworld";	//리터럴 문자열끼리 이렇게 단순 비교하면 내용물을 비교하는게아니고 리터럴문자열의 주소를 비교하는 것이다! 왜냐면 리터럴 문자열은 결국 주소값이기 때문이다.
	strcpy_s(str, "apple");
	strcpy_s(str2, "banana");

	int result = strcmp(str, str2);
	std::cout << result << std::endl;
	std::cout << std::endl << std::endl;

#pragma endregion
#pragma region 검색
	// 검색 문자열이 문자가 있는지 검색
	/*
		문자열에 해당 문자가 있는지 검사
		strchr(검색할 곳, 검색할 문자)
		반환값이 문자가 있는 곳에 위치의 주소를 반환해준다. 
		문자가 없으면 nullptr를 반환한다. 
	*/
	std::cout << "strchr 사용중 !!!" << std::endl;
	strcpy_s(str, "ABCDEFGH");

	char* pPosition = strchr(str, 'E'); //반환값 : str + 4 주소값을 반환해준다. 

	std::cout << &str << std::endl;				//str의 주소값 출력 
	std::cout << (void*)pPosition << std::endl;	//pPosition 주소값 출력 
	std::cout << pPosition << std::endl;
	std::cout << *pPosition << std::endl;


	/*
		문자열을 넣어서 검색하는 함수 
		strstr(검색할 곳, 검색할 것)
		찾으면 해당 위치 주소값, 없으면 nullptr

		중복된 문자열이 있으면 앞에 주소를 가져온다. 
	*/
	std::cout << std::endl << std::endl;
	std::cout << "strstr 사용중 !!!" << std::endl;

	strcpy_s(str, "ABCDEFABC");

	pPosition = strstr(str, "DEF");

	std::cout << &str << std::endl;				//str의 주소값 출력 
	std::cout << (void*)pPosition << std::endl;	//pPosition 주소값 출력 
	std::cout << pPosition << std::endl;

	pPosition = strstr(str, "BC");

	std::cout << &str << std::endl;				//str의 주소값 출력 
	std::cout << (void*)pPosition << std::endl;	//pPosition 주소값 출력 
	std::cout << pPosition << std::endl;

	std::cout << std::endl << std::endl << std::endl;

#pragma endregion
#pragma region 나누기 토큰
	// 나누기(토큰 )
	/*
		strtok_s(문자열, 구분자, 컨텍스트);
		문자열에서 구분자 기준으로 나누고 남은 문자열이다. 

		문자열에 nullptr 이면 컨텍스트에 있는 내용물로 문자열을 나누기를 계속 진행한다. 

		구분자는 여러개가 될수 있다.
	*/

	

	char str3[] = "A,B,C,D,E,F,G";
	char* context = nullptr;

	char* token = strtok_s(str3, ",", &context);
	
	while (token != nullptr)
	{
		std::cout << token << std::endl;
		std::cout << context << std::endl;
		token = strtok_s(nullptr, ",", &context);
	}

	strcpy_s(str3, "A,B;C:D F");
	context = nullptr;

	token = strtok_s(str3, ",;: ", &context);

	while (token != nullptr)
	{
		std::cout << token << std::endl;
		std::cout << context << std::endl;
		token = strtok_s(nullptr, ",;: ", &context);
	}

#pragma endregion

	return 0;
}