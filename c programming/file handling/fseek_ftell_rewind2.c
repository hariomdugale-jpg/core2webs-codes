#include <stdio.h>

void main (){

	FILE *fp = fopen("xyz.txt","r");

	fseek(fp,2,SEEK_SET);

	printf("%c\n",fgetc(fp));

	fseek(fp,2,SEEK_CUR);

	
	printf("%c\n",fgetc(fp));

}
