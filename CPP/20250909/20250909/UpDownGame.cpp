//숫자 입력받고 숫자 맞추기 큰지 작은지 알려주는 게임이다. 

#include <iostream>

#include <time.h>

//변수들은 전역변수로 
//선택한 숫자
int global_playerSelectNumber = 0;
//랜덤 숫자 
int global_RandomNumber = 0;
//총 시도 횟수 
//int global_tryCount = 0;

bool global_isGameEnd = false;



	//숫자 받기 기능 
void SettingRandomNumber()
{
	srand((unsigned int)time(0));
	// 랜덤 숫자 받기 
	global_RandomNumber = rand() % 100 + 1; // 1~100 사이에 숫자를 생성할것이다. 
}

/*
	1 ~ 100 사이의 숫자를 입력받는 함수다. 
	1 ~ 100 사이에 정상적인 값을 받으면 return 값 true
	그외의 값을 받으면 return 값 false
*/
bool Input() 
{
	std::cout << "1 부터 100 까지의 숫자를 맞춰보세요 : ";
	std::cin >> global_playerSelectNumber;

	if (global_playerSelectNumber < 1 || global_playerSelectNumber > 100)
	{
		return false;
	}
	else
	{
		return true;
	}
}

void NumberCheck()
{
	/*
		정적 변수
		static 키워드를 붙이면 정적변수로 만들 수 있다. 
		정적 변수도 메모리 데이터 영역에 공간이 만들어 진다. 
		함수가 호출될때 처음 할당 받고, 프로그램이 종료될때까지 메모리를 할당받고있다. 

		초기화시 딱 한번만 초기화하고, 값을 지정하지 않으면 0으로 초기화한다. 
	*/
	static int tryCount = 0;	//static 키워드를 이용해서 정적 변수를 선언한것이다. 
	++tryCount;

	//++global_tryCount;
		//업다운 체크하기
	if (global_playerSelectNumber > global_RandomNumber)
	{
		//DOWN 입니다. 
		std::cout << "DOWN" << std::endl;
	}
	else if (global_playerSelectNumber < global_RandomNumber)
	{
		//Up 입니다. 
		std::cout << "UP" << std::endl;
	}
	else
	{
		//시도횟수 출력 
		// 정답입니다. 게임 종료 
		global_isGameEnd = true;
		std::cout << " 시도한 횟수는 " << tryCount << std::endl;
		std::cout << " 숫자를 맞췄습니다!!!! " << std::endl;
	}

	return;
}


void GameRun()
{
	SettingRandomNumber();

	while (!global_isGameEnd)
	{
		//입력받기 
		if (!Input())
		{
			std::cout << "잘못된 입력입니다." << std::endl;
			continue;
		}
		NumberCheck();
	}
}


int main()
{
	GameRun();

	return 0;	
}