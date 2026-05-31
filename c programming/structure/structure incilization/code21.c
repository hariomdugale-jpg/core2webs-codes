#include <stdio.h>

struct {

	int jerno;
	char playername[20];

}obj = {18,"virat"};

void main (){

	printf("%d\n",obj.jerno);
	printf("%s\n",obj.playername);

}
