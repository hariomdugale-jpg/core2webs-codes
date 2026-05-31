#include <stdio.h>
void main (){

	extern static int x;
	printf("%d\n",x);



}

static int x = 10;
