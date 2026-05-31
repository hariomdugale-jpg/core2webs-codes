#include <stdio.h>
void main (){

	char name[20];
	printf("enter your name : ");
	scanf("%[^a]",name);		//can read upto space 
	printf("%s",name);

}
