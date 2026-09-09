//fseek,ftell,rewind

#include <stdio.h>

void main (){

	
	FILE *fp = fopen("xyz.txt","r");

	printf("%ld\n",ftell(fp));		//read index  index = 0

	fgetc(fp);
	fgetc(fp);
	fgetc(fp);
	fgetc(fp);

	printf("%ld\n",ftell(fp));		//index = 4



}
