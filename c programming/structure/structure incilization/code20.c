#include <stdio.h>

struct player {

	int jerno;
	char playername[20];


};

typedef struct player indplayer;

void main (){


	indplayer obj1 = {18,"ram"};

	indplayer obj2 = obj1;

	printf("%d\n",obj2.jerno);
	printf("%s\n",obj2.playername);

	indplayer *ptrobj = &obj1;

	printf("%d\n",ptrobj -> jerno );
	printf("%s\n",(*ptrobj ). playername );


}
