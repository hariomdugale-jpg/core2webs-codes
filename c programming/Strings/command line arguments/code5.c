#include <stdio.h>
void main(){
	
	long unsigned int size =10;

	char str1[20];
	puts("enter your name : 2");

	getline(&str1,&size,stdin);

	puts(str1);

}
