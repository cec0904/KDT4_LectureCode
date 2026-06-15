#include <iostream>
#include <string>
#include <direct.h>

#include <fstream>

#include <vector>

struct PlayerInfo 
{
    std::string name = "윤영호";
    std::string job = "별수호자";
    int money = 100;
};

//cpp 형식의 파일입출력을 바이너리 파일로 내보내는 방법 
int main()
{
    PlayerInfo player1;

    std::ofstream oFile("PlayerDataCppBinary.Data432");
    if (oFile.is_open())
    {
        //바이너리는 문자열이면 먼저 문자열의 크기를 꼭 저장하자 
        //이름 저장 
        size_t nameLength = player1.name.length();
        oFile.write(reinterpret_cast<char*>(& nameLength), sizeof(size_t));
        oFile.write(player1.name.c_str(), nameLength);

        //직업 저장
        size_t jobLength = player1.job.length();
        oFile.write(reinterpret_cast<char*>(&jobLength), sizeof(size_t));
        oFile.write(player1.job.c_str(), jobLength);
        
        //돈 저장 
        oFile.write(reinterpret_cast<char*>(&(player1.money)), sizeof(int));

        oFile.close();
    }

    //불러오기 
    player1 = {" ", " ", 0};
    std::ifstream iFile("PlayerDataCppBinary.Data432");

    if (iFile.is_open())
    {
        //이름 
        size_t nameLength = 0;
        iFile.read(reinterpret_cast<char*>(&nameLength), sizeof(size_t));
        std::vector<char> nameBuffer(nameLength);
        iFile.read(nameBuffer.data(), nameLength);
        player1.name.assign(nameBuffer.begin(), nameBuffer.end());

        // 직업
        size_t jobLength = 0;
        iFile.read(reinterpret_cast<char*>(&jobLength), sizeof(size_t));
        std::vector<char> jobBuffer(jobLength);
        iFile.read(jobBuffer.data(), jobLength);
        player1.job.assign(jobBuffer.begin(), jobBuffer.end());

        iFile.read(reinterpret_cast<char*>(&player1.money), sizeof(int));

        iFile.close();
    }








    return 0;
}