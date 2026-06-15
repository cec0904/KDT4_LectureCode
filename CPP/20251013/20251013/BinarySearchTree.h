#pragma once

template<typename Key, typename Value>
class CBinarySearchTreeNode
{
	template<typename Key, typename Value>
	friend class CBinarySearchTree;

	template<typename Key, typename Value>
	friend class CBinarySearchTreeIterator;

public:
	Key		mKey;
	Value	mValue;
public:
	CBinarySearchTreeNode<Key, Value>* mParent = nullptr;
	CBinarySearchTreeNode<Key, Value>* mLeft = nullptr;
	CBinarySearchTreeNode<Key, Value>* mRight = nullptr;

	//리스트 형식으로 순서를 가지고 있을것이다. 
	CBinarySearchTreeNode<Key, Value>* mNext = nullptr;
	CBinarySearchTreeNode<Key, Value>* mPrev = nullptr;

public:
	CBinarySearchTreeNode() = default;
	~CBinarySearchTreeNode() = default;
};

template<typename Key, typename Value>
class CBinarySearchTreeIterator
{
	//데이터를 접근하기 위한 
	//연산자의 모음이다.
	template<typename Key, typename Value>
	friend class CBinarySearchTree;

private:
	typedef CBinarySearchTreeNode<Key, Value> NODE;

public:
	CBinarySearchTreeIterator() = default;
	~CBinarySearchTreeIterator() = default;

private:
	CBinarySearchTreeNode<Key, Value>* mNode = nullptr;

public:
	//== != ++ -- 
	bool operator==(const CBinarySearchTreeIterator<Key, Value>& iter) const
	{
		return mNode == iter.mNode;
	}
	bool operator!=(const CBinarySearchTreeIterator<Key, Value>& iter) const
	{
		return mNode != iter.mNode;
	}
	//++
	const CBinarySearchTreeIterator<Key, Value>& operator++()	//전위
	{
		mNode = mNode->mNext;
		return *this;	//자기 자신을 반환해준다. 
	}

	const CBinarySearchTreeIterator<Key, Value>& operator++(int)	//후위 
	{
		NODE* temp = mNode;
		mNode = mNode->mNext;
		return temp;
	}
	// --
	const CBinarySearchTreeIterator<Key, Value>& operator--()	//전위
	{
		mNode = mNode->mPrev;
		return *this;	//자기 자신을 반환해준다. 
	}

	const CBinarySearchTreeIterator<Key, Value>& operator--(int)	//후위 
	{
		NODE* temp = mNode;
		mNode = mNode->mPrev;
		return temp;
	}

	const CBinarySearchTreeIterator<Key, Value>* operator-> ()
	{
		return mNode;
	}
};

template<typename Key, typename Value>
class CBinarySearchTree
{
private:
	typedef CBinarySearchTreeNode<Key, Value> NODE;
public:
	typedef CBinarySearchTreeIterator<Key, Value> iterator;

private:
	//데이터를 들고있을 것이다. 
	NODE* mRoot = nullptr;
	NODE* mBegin;
	NODE* mEnd;
	int mSize = 0;

public:
	CBinarySearchTree()
	{
		mBegin = new NODE;
		mEnd = new NODE;

		//리스트랑 같죠?
		mBegin->mNext = mEnd;
		mEnd->mPrev = mBegin;
	}
	~CBinarySearchTree()
	{
		clear();
		delete mBegin;
		delete mEnd;
	}

public:
	//데이터 삽입 
	void insert(const Key& key, const Value& data)
	{
		//지금 처음으로 데이터가 들어왔는가? => mRoot가 있는가?
		if (mRoot == nullptr)
		{
			mRoot = new NODE;
			mRoot->mKey = key;
			mRoot->mValue = data;

			//앞뒤를 연결해준다. 
			mBegin->mNext = mRoot;
			mRoot->mPrev = mBegin;

			mRoot->mNext = mEnd;
			mEnd->mPrev = mRoot;
		}
		else
		{
			insert(key, data, mRoot);
		}
		++mSize;
	}

	void clear()
	{
		NODE* Node = mBegin->mNext;
		while (Node != mEnd)
		{
			NODE* Next = Node->mNext;
			delete Node;
			Node = Next;
		}

		mRoot = nullptr;
		mBegin->mNext = mEnd;
		mEnd->mPrev = mBegin;
		mSize = 0;
	}

	int size()
	{
		return mSize;
	}

	bool empty() const
	{
		return mSize == 0;
	}

	//반복자 함수들 
	iterator begin() const
	{
		iterator iter;
		iter.mNode = mBegin->mNext;
		return iter;
	}

	iterator end() const
	{
		iterator iter;
		iter.mNode = mEnd;
		return iter;
	}

	iterator find(const Key& key)
	{
		return find(key, mRoot);
	}

	//1. 자식이 없는경우 : 리프노드 
	//2. 자식이 하나인 경우 : 하나의자식으로 변경해준다. 
	//3. 자식이 2개인 경우 : 오른쪽 서브트리의 가장 작은 데이터를 찾아서 넣어준다. 
	iterator erase(iterator iter)	//지우기 
	{
		//유효한 데이터인지 확인한다. 
		if (iter.mNode == mEnd || iter.mNode == mBegin)
		{
			return end();
		}

		NODE* deleteNode = iter.mNode;
		Key key = deleteNode->mNext->mKey;
	
		mRoot = erase(mRoot, deleteNode);

		//delete deleteNode;
		--mSize;

		return find(key);
	}



private:
	void insert(const Key& key, const Value& data, NODE* Node)
	{
		if (!Node)
			return;

		//node의 키값이 새로운 키값보다 작은지 큰지 구분해야한다. 
		//왼쪽 : 작은거 
		if (key < Node->mKey)
		{
			// 왼쪽에 추가해야 하는데 노드가 없을 경우 거기에 추가 
			if (Node->mLeft == nullptr)
			{
				NODE* newNode = new NODE;
				newNode->mKey = key;
				newNode->mValue = data;

				//부모노드의 왼쪽 노드로 추가한다. 
				Node->mLeft = newNode;
				newNode->mParent = Node;

				//리스트 
				//왼쪽에 추가될때는 부모노드와 보모노드의 이전 노드 사이에 추가한다. 
				NODE* Prev = Node->mPrev;

				Prev->mNext = newNode;
				newNode->mPrev = Prev;

				newNode->mNext = Node;
				Node->mPrev = newNode;
			}
			//아닌 경우 다음 노드로 더 찾아 들어간다. 
			else
			{
				insert(key, data, Node->mLeft);
			}

		}
		//오른쪽 : 큰거 
		else
		{
			if (Node->mRight == nullptr)
			{
				NODE* newNode = new NODE;

				newNode->mKey = key;
				newNode->mValue = data;

				//부모의 오른쪽에다가 추가한다.
				Node->mRight = newNode;
				newNode->mParent = Node;

				//리스트
				//부모와 부모의 다음 노드 사이에 넣어준다. 
				NODE* next = Node->mNext;

				Node->mNext = newNode;
				newNode->mPrev = Node;

				newNode->mNext = next;
				next->mPrev = newNode;
			}
			else
			{
				insert(key, data, Node->mRight);
			}
		}
	}

	iterator find(const Key& key, NODE* Node) const
	{
		if (Node == nullptr)
		{
			return end();
		}

		if (key == Node->mKey)
		{
			iterator iter;
			iter.mNode = Node;
			return iter;
		}
		else if (key < Node->mKey)	//왼쪽 
		{
			return find(key, Node->mLeft);
		}
		else //오른쪽 
		{
			return find(key, Node->mRight);
		}
	}

	NODE* erase(NODE* node, NODE* deleteNode)
	{
		if (!node)
		{
			return nullptr;
		}

		if (deleteNode->mKey < node->mKey)	//왼쪽 서브트리 탐색 
		{
			node->mLeft = erase(node->mLeft, deleteNode);
		}
		else if (deleteNode->mKey > node->mKey)	//오른쪽 서브트리 탐색 
		{
			node->mRight = erase(node->mRight, deleteNode);
		}
		else    //삭제할 노드를 찾았다. 
		{
			//1. 자식 노드가 없는 경우 
			if (!node->mLeft && !node->mRight)
			{
				return nullptr;
			}
			//2. 자식 노드가 하나인 경우 
			else if (!node->mLeft) //오른쪽 자식만 있을 경우 
			{
				NODE* temp = node->mRight;
				temp->mParent = node->mParent;
				return temp;
			}
			else if (!node->mRight) //왼쪽 자식만 있을 경우 
			{
				NODE* temp = node->mLeft;
				temp->mParent = node->mParent;
				return temp;
			}
			//3. 자식 노드가 두개인 경우 
			else
			{
				NODE* NextNode = node->mNext;

				node->mKey = NextNode->mKey;
				node->mValue = NextNode->mValue;

				//내가 부모의 어느방향 자식인지 확인하고 
				if (NextNode->mParent->mRight == NextNode)
				{
					NextNode->mParent->mRight = NextNode->mRight;
					if (NextNode->mRight)// 오른쪽 자식이 있을경우 
					{
						NextNode->mRight->mParent = NextNode->mParent;
					}
				}

				//이진 트리의 연결은 NextNode 위에서 다 했다. 
				//리스트 노드제거 해줘야함 

				NODE* prevNode = NextNode->mPrev;
				NODE* nextNode = NextNode->mNext;

				prevNode->mNext = nextNode;
				nextNode->mPrev = prevNode;

				delete NextNode;
				//--mSize;
			}
		}
		return node;
	}
};
