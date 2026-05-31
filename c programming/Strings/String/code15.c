#include <stdio.h>
void main (){

	char name[20];
	printf("enter your name : ");
	scanf("%[^\n]",name);		//can read user press enter
	printf("%s",name);

}
