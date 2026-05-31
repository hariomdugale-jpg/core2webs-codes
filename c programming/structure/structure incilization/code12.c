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


	cplayer = malloc(sizeof(struct Player));

	printf("jerNo; %d\n",cplayer -> jerNo);
	printf("playername; %s\n",cplayer -> playerName);
	printf("jerNo; %f\n",cplayer -> avg);

}

void main (){
	
	printf("in main\n");
	fun();
	cplayer -> jerNo = 40;
	strcpy(cplayer->playerName,"rohit");
	cplayer -> avg = 40.454;


	printf("out main\n");







}
