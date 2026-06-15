#pragma once

class CSnake;	// 전방선언
class CApple;

class CGameManger
{
private:
	CSnake* mPSnake;	//전방선언을 사용할거면 포인터타입으로 멤버변수를 사용해야한다. 
	CApple* mPApple;

	bool mIsGameOver = false;

	bool Init();

	void HideCursor();

	void Input();
	void Draw();
	void Update();

public:
	CGameManger();
	~CGameManger();

public:
	void GameRun();



};

