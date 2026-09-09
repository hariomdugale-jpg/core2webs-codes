#include <stdio.h>

void main (){

	FILE *fp = fopen("xyz.txt","r");

	char ch;

	while((ch = fgetc(fp))!= EOF){

		printf("%c",ch);
	}

}
