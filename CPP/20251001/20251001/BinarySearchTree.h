#pragma once
/*
	이진 탐색 트리 Binary Search Tree
	-> 부모노드는 자식노드를 2개까지 가지고 있을 수 있다. Left, Right
	-> 부모보다 작으면 Left, 크면 Right로 들어간다. 

	-> 이로인해 자동으로 정렬이 된다. 
	-> 탐색이 O(logN)이지만 하지만 데이터 들어오는 경우에 따라서 최악의 경우 O(N)이다. 
	-> 보통 데이터 저장후 탐색 용도로 많이 사용된다. 

	-> 파생 트리 구조에는
	-> 레드-블랙 트리, AVL 트리등이 있다. (이들은 자동으로 균형을 맞춰주어서 탐색 복잡도를 logN으로 유지하려고 한다. 
*/

template<typename Key, typename Value>
class CBinaryTreeNode
{
public:
	Key		mKey;
	Value	mData;

private:
	CBinaryTreeNode<Key, Value>* mParent = nullptr;	//부모노드 

	CBinaryTreeNode<Key, Value>* mLeft = nullptr;	//내 왼쪽 자식
	CBinaryTreeNode<Key, Value>* mRight = nullptr;	//내 오른쪽 자식

	CBinaryTreeNode<Key, Value>* mNext = nullptr;	//나보다 큰 키값
	CBinaryTreeNode<Key, Value>* mPrev = nullptr;	//나보다 작은 키값
};

template<typename Key, typename Value>
class CBinaryTreeIterator
{
private:
	CBinaryTreeNode<Key, Value>* mNode = nullptr;

//연산자 

};

template<typename Key, typename Value>
class CBinaryTree
{
private:
	//using NODE = CBinaryTreeNode<Key, Value>;
	typedef CBinaryTreeNode<Key, Value> NODE;
public:
	typedef CBinaryTreeIterator<Key, Value> iterator;

private:
	NODE* mRoot = nullptr;
	NODE* mBegin = nullptr;
	NODE* mEnd = nullptr;
	int mSize = 0;

public:
	void insert(const Key& key, const Value& data)
	{
		//키값 비교해서 내자리에 차아가서 노드를 추가해준다. 
		//1. 키값 비교
		//	키값이 작으면 왼쪽
		// 키값이 크면 오른쪽 
		// 그 해당 위치에 아직 노드가 없으면 거기가 내 위치다! 
	}

};