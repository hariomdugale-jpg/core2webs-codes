#include <stdio.h>
#include <string.h>

long mystrlen(char str[]){
	long count = 0;
	while(*(str+count)!='\0'){
		count ++;

	}
																				return count;
}


void main (){

	char *str ="kahna";

	printf("%ld\n",mystrlen(str));
}
