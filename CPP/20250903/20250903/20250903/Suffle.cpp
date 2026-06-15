#include <iostream>

#include <time.h>	//시간 관련 함수를 사용할수 있게 해주는 헤더 이다. 

#include<Windows.h> //윈도우 관련 함수를 사용하게 해주는 헤더이다. 

/*
	랜덤한 정수 가져와 보기 
	// iostream 요즘에는 헤더에 기능이 들어가있다. 

	srand() -> 패턴 Seed 설정한다.	//마크 랜덤맵 생성 seed 와 같이 패턴 생성할때 사용된다
	//컴퓨터 의 랜덤은 무작위가 아닌 Seed를 통해서 패턴을 반환해주는거다 .

	rand()	-> 랜덤한 정수를 가져온다. 
*/

using namespace std;

int main()
{
	
	//현재 시간으로 시드값을 정해준다. 
	srand((unsigned int)time(0));

	//랜덤한 값을 가져올수 있다. 
	//while (true)
	//{
	//	cout << rand()<< endl;

	//	Sleep(1000);// ms 밀리세컨드 
	//}

	//랜던함 값을 원하는 범위 만큼만 가져오는 방법은? 
	// 나머지 연산을 이용하면 값의 범위를 지정할 수있다. 
	while (true)
	{
		cout << rand() % 45 << endl;

		Sleep(1000);// ms 밀리세컨드 
	}

	return 0;
}
