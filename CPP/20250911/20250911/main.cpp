/*
	이중 배열
	표로 나타내는 거같은 배열, 데이터 구조다.
	
	행과 열로 이루어진 2차원 배열이다.

	자료형 배열이름[행크기][열크기];


*/

#include <iostream>

void PrintBingoFunc1(int arr[5][5])
{

}

void PrintBingoFunc2(int arr[][5])
{

}


int main()
{
	//기존에 1차원 배열
	//int Bingo[25] = {1,2,3,4,5,6,};

	int Bingo[5][5] =
	{
		{1, 2, 3, 4, 5		},
		{6, 7, 8, 9, 10		},
		{11, 12, 13, 14, 15	},
		{16, 17, 18,19,20	},
		{21, 22, 23,24,25	}
	};

	int Bingo1[][5] =
	{
		{1, 2, 3, 4, 5		},
		{6, 7, 8, 9, 10		},
		{11, 12, 13, 14, 15	},
		{16, 17, 18,19,20	},
		{21, 22, 23,24,25	}
	};

	int Bingo2[5][5]{}; // ={}

	//초기화 방법 
	//1~25로 초기화 해보고 싶다.
	for (int i = 0; i < 5; ++i)
	{
		for (int j = 0; j < 5; ++j)
		{
			// i * 5 + j -> 0 ~ 24
			Bingo2[i][j] = i * 5 + j + 1;// 1 ~ 25;
		}
	}

	//출력하기 해보세요.
	PrintBingoFunc1(Bingo1);
	
	PrintBingoFunc2(Bingo2);

	return 0;
}