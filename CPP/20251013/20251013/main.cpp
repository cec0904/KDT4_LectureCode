#include "BinarySearchTree.h"
#include <iostream>
#include <string>
int main()
{
	CBinarySearchTree<int, std::string> intTree;
	intTree.insert(5, "첫번째");
	intTree.insert(3, "두번째");
	intTree.insert(8, "세번째");
	intTree.insert(10, "네번째");

	std::cout << intTree.size() << std::endl;
	std::cout << intTree.empty() << std::endl;
	//intTree.clear();
	std::cout << intTree.size() << std::endl;
	
	CBinarySearchTree<int, std::string>::iterator iter;
	iter = intTree.begin();
	iter = intTree.end();

	iter = intTree.find(5);
	//iter = intTree.erase(iter);
	

	return 0;
}