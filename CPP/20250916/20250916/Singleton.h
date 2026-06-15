#pragma once

// 1. static 정적 멤버 변수를 이용해서 만드는 방법
// 2. static 정적 지역 변수를 이용해서 만드는 방법	<- 이 방법이 더 최근방법이다. 

#include <iostream>
#include <string>


class Singleton
{
private:
	static Singleton* instance;

	std::string mPreLog;

private:
	Singleton() = default;
	Singleton(const Singleton& _other) = delete;
	Singleton(Singleton&& _other) = delete;
	Singleton& operator=(const Singleton&) = delete;

	~Singleton()
	{
		if (instance)
		{
			delete instance;
			instance = nullptr;
		}
	}

public:
	static Singleton* GetInstance()	//방법1
	{
		if (instance == nullptr)
		{
			instance = new Singleton();	// 동적할당 해서 사용하는 방식 
		}
		return instance;
	}

	static Singleton& GetInstance2()	//마이어스 싱글톤
	{
		static Singleton Instance;	// 정적 지역 변수를 사용하는 방식 

		return Instance;
	}

	void LogPrint(std::string _log)
	{
		mPreLog = _log;
		std::cout << mPreLog << std::endl;
	}

	void PreLogPrint()
	{
		std::cout << mPreLog << std::endl;
	}

};

