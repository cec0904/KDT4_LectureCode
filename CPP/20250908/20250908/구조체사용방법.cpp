/*
	구조체
	-> 여러 종류의 데이터를 하나의 데이터로 묶어서 사용할 수 있는 자료형이다. 

	예를 들어서 민증 
	이름
	번호
	주소 
	를 각각 선언하느게아니고 하나의 묶음으로 선언할 수 있다. 

	struct
*/
#include <iostream>


struct PID
{
	char name[20] = "";			//1바이트
	char address[128] = "";		//1바이트
	int ID = 0;					//4바이트
								//6바이트 

};

struct Info
{
	//이름
	char name[20] = "";
	//학번
	int ID = 0;
	//국어
	int kor = 0;
	//영어
	int eng = 0;
	//수학
	int math = 0;
	//점수합계
	int total = 0;
};

int main()
{
	//PID id;
	////strcpy_s(id.name, "윤영호");

	//std::cout << "이름을 입력하세요 :";
	//std::cin >> id.name;
	//std::cin.ignore(1000, '\n');

	//std::cout << "주민번호를 입력하세요 :";
	//std::cin >> id.ID;

	//std::cin.ignore(1000, '\n');	//입력 버퍼를 비워준다. \n이 나올때까지 
	//std::cout << "주소를 입력하세요 :";
	//std::cin >> id.address;

	//std::cout << std::endl << std::endl;

	//std::cout << "이름 : " << id.name << std::endl;
	//std::cout << "주민번호 : " << id.ID << std::endl;
	//std::cout << "주소 : " << id.address << std::endl;

	//PID ids[3];

	//for (int i = 0; i < 3; ++i)
	//{
	//	std::cout << "이름을 입력하세요 :";
	//	std::cin >> ids[i].name;
	//	std::cin.ignore(1000, '\n');

	//	std::cout << "주민번호를 입력하세요 :";
	//	std::cin >> ids[i].ID;

	//	std::cin.ignore(1000, '\n');	//입력 버퍼를 비워준다. \n이 나올때까지 
	//	std::cout << "주소를 입력하세요 :";
	//	std::cin >> ids[i].address;

	//	std::cout << std::endl << std::endl;
	//}

	//for (int i = 0; i < 3; ++i)
	//{
	//	std::cout << "이름 : " << ids[i].name << std::endl;
	//	std::cout << "주민번호 : " << ids[i].ID << std::endl;
	//	std::cout << "주소 : " << ids[i].address << std::endl;

	//	std::cout << std::endl << std::endl;
	//}

	//////////
	//struct PID
	//{
	//	char name[20] = "";
	//	char address[128] = "";
	//	int ID = 0;
	//};
	//학생정보 만들어보기 
	//이름
	//학번
	//국어
	//영어
	//수학
	//점수합계
	//입력 받아서 출력하기 
	//배열로 3명정도 for문으로 반복 돌아서 입력 및 출력 해보자 

	Info Students[3]; //Info라는 구조체 자료형으로 3개의 배열을 선언했다. 

	std::cout << "===============입력받기 ================" << std::endl;
	std::cout << std::endl;

	for (int i = 0; i < 3; ++i)
	{
		//이름
		std::cout << "이름 : ";
		std::cin >> Students[i].name;
		
		//학번
		std::cout << "학번 : ";
		std::cin >> Students[i].ID;

		//국어
		std::cout << "국어 : ";
		std::cin >> Students[i].kor;
		//영어
		std::cout << "영어 : ";
		std::cin >> Students[i].eng;

		//수학 
		std::cout << "수학  : ";
		std::cin >> Students[i].math;

		//총합 점수 
		Students[i].total = Students[i].kor + Students[i].eng + Students[i].math;

		std::cout << std::endl;
	}
	
	//출력하기 
	system("cls");
	std::cout << "===============출력 받기  ================" << std::endl;
	std::cout << std::endl;

	for (int i = 0; i < 3; ++i)
	{
		//이름
		std::cout << "이름 : "<< Students[i].name << std::endl;

		//학번
		std::cout << "학번 : " << Students[i].ID << std::endl;

		//국어
		std::cout << "국어 : " << Students[i].kor << std::endl;
		//영어
		std::cout << "영어 : " << Students[i].eng << std::endl;

		//수학 
		std::cout << "수학 : " << Students[i].math;

		//총합
		std::cout << "총합 : " << Students[i].total;

		std::cout << std::endl;
		std::cout << std::endl;

	}

	



	return 0;
}