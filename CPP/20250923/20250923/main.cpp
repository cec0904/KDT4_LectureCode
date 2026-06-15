#include <iostream>
#include "person.h"

int main()
{
	Cperson person1("허재영");
	Cperson person2("전유성");

	Cperson* pPerson3 = new Cperson("강요섭");


	person1.GetName(person1);	//1번 사람의 이름을 가져와라

	//person2.GetName();	//2번 사람의 이름을 가져와라

	Cperson::눈코입();


	return 0;
}