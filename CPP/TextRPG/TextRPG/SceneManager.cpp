#include "SceneManager.h"
#include "BaseScene.h"

#include "LobbyScene.h"

CSceneManager::CSceneManager()
{
}

CSceneManager::~CSceneManager()
{

}

bool CSceneManager::Init()
{
	//만들 씬 만큼 공간을 미리 만들어 둔다. 
	mScenes.resize((int)eSceneType::MAX);
	mScenes[(int)eSceneType::LOBBY] = new CLobbyScene;

	mCurScene = mScenes[(int)eSceneType::LOBBY]; // 초기화때 시작 레벨을 로비로 한다. 

	return true;
}

void CSceneManager::Update()
{
	mCurScene->Update();

}
void CSceneManager::PostUpdate() 
{

}

void CSceneManager::Draw()
{

}

void CSceneManager::Release()
{
}
