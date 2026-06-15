//	/////////////////////////////////////////////
//	//
//	//이름 : 
//	//나이 :
//	//성별 : 
//	//char 이용해서 이름 알파벳 이니셜 받기  예 Y Y H 입력하기 출력 Y Y H
//////////////////////////////////////////////////////
#include <iostream>

int main()
{
	char myName[20] = "";	//이름
	int age = 0;	//나이
	char myS[20] = "";	//성별
	char first, middle, end; //이니셜

	//이름 받기 
	printf("이름 : ");
	scanf_s("%s", myName, (unsigned int)sizeof(myName));
	
	//나이
	printf("나이 : ");
	scanf_s("%d", &age);

	//성별
	printf("성별 : ");
	scanf_s("%s", myS, (unsigned int)sizeof(myS));

	//이니셜
	printf("이니셜 : ");
	scanf_s(" %c %c %c", &first, 1, &middle, 1, &end, 1); //입력받을때 한칸 띄어쓰기 해서 \n을 생략해준다. 

	printf("이름 : %s, 나이 : %d, 성별 : %s, 이니셜 : %c%c%c", myName, age, myS, first, middle, end);



	return 0;
}

