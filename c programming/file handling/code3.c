#include <stdio.h>

void main (){

	FILE *fp = fopen("xyz.txt","r");

	char ch = fgetc(fp);
	
	printf("%c\n",ch);

	ch = fgetc(fp);

	printf("%c\n",ch);

}
