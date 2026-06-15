#include <iostream>

/*
	typedef 키워드 
	자료형에 또다른 별명 별칭을 지어준다. 
*/

typedef struct sLocation
{
	int x;
	int y;
	int z;
}LOCATION, *PLOCATION;

/*
	using 
	typedef 비슷한 기능을 사용한다. 
	하지만 더 많은 기능이 있다. 
	 
	//지금은 메모만 
	typedef 차이점이있는데 
	-> 템플릿에도 using 사용 가능하다. typedef 사용 불가능
*/
using namespace std;
using UINT = unsigned int;

using MYLOCATIONNAME = sLocation;
using PMYLOCATIONNAME = sLocation*;

//////////////////////////////////////
/*
	enum	//상수에 이름을 지어주는거다 .
*/




int main()
{
	sLocation myLoc;
	sLocation* pMyLoc;

	LOCATION myMomLoc;
	PLOCATION pMomLoc = &myMomLoc;

	MYLOCATIONNAME myLoccc;
	myLoccc.x = 10;
	myLoccc.y = 100;
	myLoccc.z = 32;
	PMYLOCATIONNAME pMyLoccc = & myLoccc;



	LOCATION myFatherLoc;
	PLOCATION pFatherLoc = &myFatherLoc;

	//////
	unsigned int ui = 10;
	UINT myUi = 10;






}

