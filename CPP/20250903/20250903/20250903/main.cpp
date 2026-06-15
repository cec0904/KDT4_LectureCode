/*
	배열 Array
	-> 같은 자료형으로 선언된 연속된 메모리 공간을 가지는 변수(자료구조)


*/

#include <iostream>

using namespace std;	// 일단 외우기 

int main()
{
	////하나의 데이터 공간만 생긴다. 
	////변수 초기화 
	//int number = 1;	// 선언과 동시에 초기화 

	//int number2;
	//number = 2;	//최초 값을 넣어주면 초기화 

	////배열 초기화 방법 

	////선언과 동시에 초기화 방법 
	//int numbers2[5] = {0, 0, 0, 0, 0}; // 데이터 모두를 0으로 초기화 한다. 
	//for (int i = 0; i < 5; ++i)
	//{
	//	cout << i << "번 인덱스2 데이터 : " << numbers2[i] << endl;
	//}

	//cout << endl;
	//cout << endl;
	//cout << endl;

	//int numbers3[5] = { 1, 2, 3};

	//for (int i = 0; i < 5; ++i)
	//{
	//	cout << i << "번 인덱스3 데이터 : " << numbers3[i] << endl;
	//}

	//cout << endl;
	//cout << endl;
	//cout << endl;

	//int numbers4[5];


	//for (int i = 0; i < 5; ++i)
	//{
	//	numbers4[i] = i; 
	//	cout << i << "번 인덱스4 데이터 : " << numbers4[i] << endl;
	//}

	//cout << endl;
	//cout << endl;
	//cout << endl;


	////배열로선언하면 
	//int numbers[5];	// numbers 라는 변수명으로 int 자료형 데이터.  "연속된 메모리" 를 10개 생성하겠다. 

	////접근 방식 
	//// 변수명[인덱스] 인덱스는 접근 위치 순서 
	//// 개발자 밈이라 해서 -> 0 1 2 3 4
	//// 1 2 3 4 
	//// 접근 예시 
	//numbers[0] = 1;
	//numbers[1] = 2;	// 
	//numbers[2] = 3;
	//numbers[3] = 123;
	//numbers[4] = 99;

	///*cout << " 0번 인덱스 " << numbers[0] << endl;
	//cout << " 1번 인덱스 " << numbers[1] << endl;
	//cout << " 2번 인덱스 " << numbers[2] << endl;
	//cout << " 3번 인덱스 " << numbers[3] << endl;
	//cout << " 4번 인덱스 " << numbers[4] << endl;
	//*/
	////반복문을 통해서 접근 가능하다 
	//for (int i = 0; i < 5; ++i)
	//{
	//	cout << i << "번 인덱스 " << numbers[i] << endl;
	//}

	//cout << endl;
	//cout << endl;
	//cout << endl;

	//////////////////////////////////////////////////////////////////////

	//hello world!
	//문자열 끝에는 무조건 \0 있어야한다. 
	// \0 은 문자열의 끝을 의미 한다. 
	//char name[15] = { 'H','e', 'l', 'l' , 'o', '\0' };
	//

	//char name2[7] = { 'H','e', 'l', 'l' , 'o' , 'o' , 'o' }; // 마감 문자 없는 이름

	//char hello[] = "Hello World!";

	//cout << "이름 " << name << endl;

	//cout << "이름 :" << name2 << endl;

	//cout << hello << endl;

	///////////////////////////////
	//간단하게 
	// input 문자열에 이름 임력받고
	// 입력받은 문자열을 name 문자열에 for문을 통해서 하나씩 복사해보자
	// for문 조건 : 접근한 인덱스 요소가 '\0' 가 아닌경우 까지 
	char input[125] ="";
	char name[125] = "";	//초기화는 항상 옳다. 항상 해야한다. 
	int i = 0;
	
	//띄어쓰기는 공백처리랑 같다. \0 Young Ho 
	cout << ("영어 이름을 입력하세요(띄어쓰기X) : ");
	cin >> input;

	for (i = 0; input[i] != '\0'; ++i)
	{
		name[i] = input[i];
	}
	//name[i] = '\0';

	for (int j = 0; j < i; ++j)
	{
		cout << name[j];
	}

	int n[3];
	int a, b, c;

	int arr1[3]{};
	int arr2[3]{};
	arr1[0] == arr2[1];	// 내용이 다 같냐? 물어보는게 아니다.	
					// 같은 공간이냐? != 같은 데이터를 가지고 있냐 
	return 0;
}

