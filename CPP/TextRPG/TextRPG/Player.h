#pragma once
#include "Object.h"

class CPlayer : public CObject
{
private:
	//탐색, 전투
	ePlayerState mState;

	//전투중 상태를 저장한다. 
	ePlayerCombatMod mCombatMod;

	//직업
	eJobClass mJob;	//직업은 플레이어만 있다.

public:
	CPlayer();
	virtual ~CPlayer() override;
	
// 나누는 이유는 개인적으로 보기 좋아서.
public:
	virtual bool Init() override;
	virtual void Draw() override;
	virtual void Update() override;
	virtual void PostUpdate() override;

	virtual void TakeDamage(int _damage) override;

	ePlayerState GetState() { return mState; }
	void SetState(ePlayerState _state) { mState = _state; }

	ePlayerCombatMod GetCombatMod() { return mCombatMod; }
	void SetCombatMod(ePlayerCombatMod _mod) { mCombatMod = _mod; }

	//경험치를 올려주는 함수가 필요하다 .
	void AddExp(int _exp);
	void AddMoney(int _money);


private:
	void PlayerInfoDraw();
	void PlayerSearchDraw();
	void PlayerCombatDraw();
	std::string JobToString(eJobClass _job);

	void BasicStateUpdate(int _message);
	void CombatStateUpdate(int _message);
	void SearchUpdate(int _message);

};

