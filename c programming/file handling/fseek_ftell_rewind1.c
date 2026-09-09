#include <stdio.h>

void main(){

	FILE *fp = fopen("xyz.txt","r");

	printf("%c\n",fgetc(fp));
	fseek(fp,0,SEEK_SET);
	printf("%c\n",fgetc(fp));
	fseek(fp,5,SEEK_SET);
	printf("%c\n",fgetc(fp));
	fseek(fp,-5,SEEK_END);
	printf("%c\n",fgetc(fp));
	fseek(fp,-3,SEEK_END);
	printf("%c\n",fgetc(fp));
	fseek(fp,-1,SEEK_END);

	printf("%c\n",fgetc(fp));

}
