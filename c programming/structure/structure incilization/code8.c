#include <stdio.h>
#include <string.h>
#include <stdlib.h>

struct Player {

	
	int jerNo;
	char playerName[20];
	float avg;

};



void fun (){


	struct Player *cricplayer = (struct Player *)malloc(sizeof(struct Player ));
	(*cricplayer).jerNo=45;
	strcpy((*cricplayer).playerName,"rohit");
	cricplayer -> avg = 44.654;

	printf("jerno; %d\n",cricplayer->jerNo);
	printf("playerName; %s\n",cricplayer->playerName);
	printf("avg; %f\n",cricplayer->avg);



}

void main (){

	printf("in main \n");
	fun ();
	printf("out main");

}
