#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Player {

	int jerNo;
	char playerName[20] ;
	float avg ;

};

struct Player *cplayer = NULL;
void fun (){




	printf("jerNo; %d\n",cplayer -> jerNo);
	printf("playername; %s\n",cplayer -> playerName);
	printf("jerNo; %f\n",cplayer -> avg);

}

void main (){
	
	cplayer = malloc(sizeof(struct Player));
	printf("in main\n");

	cplayer -> jerNo = 40;
	strcpy(cplayer->playerName,"rohit");
	cplayer -> avg = 40.454;
	fun();

	printf("out main\n");







}
