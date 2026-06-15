#include <iostream>
#include <queue>

#include <deque>

/*
	자료구조 큐(Queue)
	선입선출 First In - First Out
	pop 했을때 가장 먼저 들어간 데이터가 나온다. 
*/

/*
	자료구조 deque데큐
	스택이랑 큐를 합쳤다. 
	앞 뒤로 모두 데이터를 삽입할수있고, 제거할수있다. 
*/

/*
	자료구조 List
	데이터를 나열한 구조이다. 

	!! -> 배열이랑 차이점은 연속적이지 않다. 
	데이터끼리 주소로 연결되어있다. 


	빅오표기법
	다양한 알고리즘의 시간 복잡도를 계산해서 표기하는 것이다. 
*/


#include "MyQueue.h"
#include "MyCircularQueue.h"
#include <Windows.h>

int main()
{
	////빅오 
	////상수 O(1)
	//int num = 1;

	//// O(n)
	//for (int i = 0; i < 10; ++i)
	//{
	//	num += 1;
	//}

	//// O(n^2)
	//for (int i = 0; i < 10; ++i)
	//{
	//	for (int j = 0; j < 10; ++j)
	//	{
	//		num	+= 1;
	//	}
	//}



	



	//int mCapacity = 10;
	//int number = 0;
	//while (true)
	//{
	//	std::cout << number % mCapacity << "     number : " << number << std::endl;
	//	++number;

	//	Sleep(1000);
	//}


	//std::queue<float> stlQueue;
	//std::cout << stlQueue.empty() << std::endl;
	//stlQueue.push(11);
	//stlQueue.push(99);
	//stlQueue.push(33);
	//stlQueue.push(44);

	//std::cout << stlQueue.front() << std::endl;
	//std::cout << stlQueue.back() << std::endl;
	//stlQueue.pop();
	//std::cout << stlQueue.front() << std::endl;
	//std::cout << stlQueue.back() << std::endl;
	//std::cout << stlQueue.empty() << std::endl;
	//std::cout << stlQueue.size() << std::endl;

	MyCircularQueue<int> mq;
	mq.push(1);
	mq.push(2);
	mq.push(3);
	mq.pop();
	mq.pop();
	mq.push(4);
	mq.push(5);
	mq.push(6);

	//std::cout << mq.front() << std::endl;
	//std::cout << mq.back() << std::endl;
	//mq.pop();
	//std::cout << mq.front() << std::endl;
	//std::cout << mq.back() << std::endl;
	//mq.push(7);
	//std::cout << mq.back() << std::endl;
	//mq.pop();
	//mq.pop();
	//std::cout << mq.front() << std::endl;
	//std::cout << mq.back() << std::endl;
	//
	//std::deque<int> deq;
	///*
	//	push_front -> 메모리의 가장 앞에 데이터를 추가한다. 
	//	push_back -> 메모리의 가장끝에 데이터를 추가한다. 
	//*/
	//deq.push_front(1);
	//deq.push_back(10);
	//deq.push_front(3);
	//deq.push_front(4);
	//deq.push_back(22);

	///*
	//	front() : 가장 맨앞에꺼 가져온다. 
	//	back() : 가장 뒤에꺼 가져온다. 
	//*/
	//std::cout << deq.front() << std::endl;
	//std::cout << deq.back() << std::endl;

	///*
	//	pop_front() : 맨앞에꺼 제거한다. 
	//	pop_back() : 맨 뒤에꺼 제거한다. 
	//*/
	//deq.pop_front();
	//deq.pop_back();

	//std::cout << deq.front() << std::endl;
	//std::cout << deq.back() << std::endl;

	return 0;
}