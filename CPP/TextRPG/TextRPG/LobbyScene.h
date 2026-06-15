#pragma once
#include "BaseScene.h"

class CLobbyScene : public CBaseScene
{


public:
	virtual bool Init() override;
	virtual void Update() override;
	virtual void Draw() override;

private:
	void DrawTitle();

};

