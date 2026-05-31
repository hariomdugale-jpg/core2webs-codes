#include <stdio.h>
#include <string.h>
#include <stdlib.h>

struct Player {

	
	int jerNo;
	char playerName[20];
	float avg;

};



void fun (){
	printf("in fun \n	");
	cplayer = malloc(sizeof(struct Player));
	
	(*cplayer).jerNo=45;
	strcpy((*cplayer).playerName,"rohit");
	cplayer -> avg = 44.654;

	printf("jerno; %d\n",cplayer->jerNo);
	printf("playerName; %s\n",cplayer->playerName);
	printf("avg; %f\n",cplayer->avg);

	printf("out fun \n	");


}

void main (){

	printf("strat main \n");
	fun();
	
	printf("end main \n");

}
