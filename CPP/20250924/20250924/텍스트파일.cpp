/*
	파일 입출력

	이것만 기억하면된다!!

	!!! 적어준 순서대로 읽어온다.

	!약간 암기 
	절대 경로 -> C:\Users\AssortC5T\Downloads 경로를 루트에서부터 다 적어주는거 

	상대 경로
	-> 특정 폴더부터 시작하는 경로 


*/

#include <iostream>
#include <string>

#include <direct.h>	//폴더 관련된 함수를 사용할수있다. _mkdir	-> window 전용이다.  mkdir도 사용가능할거같다. 

//플레이어 정보
struct PlayerInfo
{
	std::string name;
	std::string job;
	int money;
};


//이것은 C 스타일이다. 
int main()
{
	PlayerInfo player1 = {"윤영호", "전사", 1000};


	//데이터 저장하기 
	//FILE 
	FILE* pFile = nullptr;
	/*
		3번째 매개변수로 읽기쓰기 모드가 있는데 
		어떤 모드냐에 따라서 덮어씌울건지 아님 변경내용만 저장할건지 선택할수 있다. 
		읽기 할때도 마찬가지다 
		w : 쓰기 -> 매번 새로 작성
		r : 읽기 
		wb : 바이너리 파일로 만들거다.
		rb : 바이너리 파일을 읽을것이다. 
	*/
	//errno_t
	std::string path = "C:\\Users\\AssortC5T\\Downloads\\KDT4Save";	// 절대 경로로 만들어 줄수 있다. 
	_mkdir(path.c_str()); // 해당경로에 폴더가 없으면 폴더를 생성해준다. 
	path += "\\PlayerData.txt";
	int err = fopen_s(&pFile, path.c_str(), "w");	//파일은 열기 
	//int err = fopen_s(&pFile, "PlayerData.txt", "w");	//작업중인 프로젝트 폴더에 파일이 생성된다. 

	if (err == 0)	// error -> 0이면 error 가 없는거다! 만약에 0말고 다른 값이 나오면 검색하면왜 오류가 나오느지 나온다. 
	{
		//내용을 작성해보자 
		//printf();	-> 
		//fprintf(pFile, "데이터를 저장 중입니다. ");
		fprintf(pFile, "%s\n", player1.name.c_str());	//문자열 함수들 사용할때 std::string 아닌 char*	
		fprintf(pFile, "%s\n", player1.job.c_str());	//직업 저장 
		fprintf(pFile, "%d\n", player1.money);
		//fprintf(pFile, "우리는 파일 입출력을 하고있습니다. ");

		//FILE 이친구도 꼭 다 사용하고나서 종료해줘야한다. 
		fclose(pFile);	//동적할당이랑 같다고 생각하면 된다. 
		pFile = nullptr;
	}

	//불러오기 
	player1 = {};
	err = fopen_s(&pFile, path.c_str(), "r"); //파일 열기 

	if (err == 0)
	{
		char nameBuffer[255];
		char jobBuffer[255];

		fscanf_s(pFile, "%s", nameBuffer, sizeof(nameBuffer));
		player1.name = nameBuffer;

		fscanf_s(pFile, "%s", jobBuffer, sizeof(jobBuffer));
		player1.job = jobBuffer;

		//fscanf_s(pFile, "%s", player1.name, player1.name.length());
		//fscanf_s(pFile, "%s", player1.job, player1.job.length());
		fscanf_s(pFile, "%d", &player1.money);
		fclose(pFile);

	}




	return 0;
}
