#include <stdio.h>

void main (){
	
	
	FILE *fp = fopen("xyz.txt","r");

	char buff[1024];

	fgets(buff,sizeof(buff),stdin);

	printf("%s",buff);

}
