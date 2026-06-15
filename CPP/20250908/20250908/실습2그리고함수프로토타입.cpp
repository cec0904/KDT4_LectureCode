//////////////////////////////////////////
// 실습2 다하신분들은
// 아까 한 이름 학번 국어 영어 수학 점수 받기
// 구조체로 만든 함수 안에서 입력 받기 
// 출력할때는 총점, 평균 계산해서 출력하기 
// 해봅시다 

#include <iostream>
#include <iomanip>

enum printType
{
	NAME,
	ID,
	KOR,
	ENG,
	MATH,
};

struct StudentInfo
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
	//평균
	float avg = 0.f;
};

//함수 프로토타입 선언
// 컴파일러에게 이런 함수가 있어 라고 미리 알려주는 
//프로토타입 선언 
void printInput(printType _type);
StudentInfo InputStudnetInfo();
void PrintStudentInfo(StudentInfo _info);


////////////////////////함수 구현부 /////////////////////////////
int main()
{

	StudentInfo yyh = InputStudnetInfo();

	PrintStudentInfo(yyh);

	return 0;
}


StudentInfo InputStudnetInfo(/*매개변수 꼭 넣을 필요 없다. */)
{
	StudentInfo info;

	//이름
	printInput(printType::NAME);
	std::cin >> info.name;
	//학번
	printInput(printType::ID);
	std::cin >> info.ID;

	//국어
	printInput(printType::KOR);
	std::cin >> info.kor;

	//영어
	printInput(printType::ENG);
	std::cin >> info.eng;

	//수학
	printInput(printType::MATH);
	std::cin >> info.math;

	//총점
	info.total = info.kor + info.eng + info.math;
	//평균 
	info.avg = (float)info.total / 3.f;	//정수 / 정수 정수 나누기를 한다음 float으로 바꾸면서 

	return info;
}

void printInput(printType _type)
{
	switch (_type)
	{
	case NAME:
		std::cout << "이름을 입력해주세요 : ";
		break;
	case ID:
		std::cout << "학번을 입력해주세요 : ";
		break;
	case KOR:
		std::cout << "국어점수를 입력해주세요 : ";
		break;
	case ENG:
		std::cout << "영어점수를 입력해주세요 : ";
		break;
	case MATH:
		std::cout << "수학점수를 입력해주세요 : ";
		break;
	}
};




void PrintStudentInfo(StudentInfo _info)
{
	system("cls");
	std::cout << "==========입력된 정보================"<< std::endl;
	//이름
	std::cout << "이름 : " << _info.name << std::endl;
	//학번
	std::cout << "학번 : " << _info.ID << std::endl;
	//국어
	std::cout << "국어 : " << _info.kor << std::endl;

	//영어
	std::cout << "영어 : " << _info.eng << std::endl;

	//수학
	std::cout << "수학 : " << _info.math << std::endl;

	//총점
	std::cout << "총점 : " << _info.total << std::endl;

	//평균 
	//std::cout << "평균 : " << std::setprecision(2) <<_info.avg << std::endl;
	printf("평균 : %.2lf", _info.avg);
	
}




