#include <iostream>

using namespace std;

int main()
{
	//int n = 0;

	//std::cout << "입력 : ";
	//std::cin >> n;
	//
	//switch (n)
	//{
	//case 1:
	//	std::cout << "1" << std::endl;
	//	break;
	//case 2:
	//	std::cout << "2" << std::endl;
	//	break;
	//default:
	//	break;
	//}

	char c = ' ';

	while (true)
	{
		cout << "입력 : ";
		cin >> c;

		switch (c)
		{
		case 'A':
		case 'a':
			std::cout << "A를 입력받았군요" << std::endl;
			break;
		case 'b':
			std::cout << "B를 입력받았군요" << std::endl;
			break;
		default:
			break;
		}
	}
	


	return 0;
}