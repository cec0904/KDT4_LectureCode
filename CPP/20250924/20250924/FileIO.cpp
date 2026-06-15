#include <iostream>
#include <string>
#include <direct.h>

//c++ 파일 입출력 만들고싶다
#include <fstream>

//플레이어 정보
struct PlayerInfo
{
	std::string name;
	std::string job;
	int money;
};

int main()
{
	//std::ofstream 자료형 File 변수명(경로)
	std::ofstream oFile("PlayerDataCPP.txt");

	PlayerInfo player1{ "영호영호", "성기사", 1000 };

	if (oFile.is_open())	// 파일이 오픈을 성공하면 true 실패하면 false
	{
		//형식이 std::cout 
		oFile << player1.name << std::endl;// 한 데이터를 지금은 줄바꿈으로 하는 것이다. 
		oFile << player1.job << std::endl;
		oFile << player1.money << std::endl;

		oFile.close();
	}

	player1 = {};
	std::ifstream iFile("PlayerDataCPP.txt");

	if (iFile.is_open())
	{
		//줄바꿈으로 구분되어있으니 
		//한줄씩 다 가져와서 데이터를 가져온다. 
		//문자열 가져오는 방식
		std::getline(iFile, player1.name);
		std::getline(iFile, player1.job);
		iFile >> player1.money;

		iFile.close();
	}





	return 0;
}