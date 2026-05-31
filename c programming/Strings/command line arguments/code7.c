#include <stdio.h>
void main(){
	
	long unsigned int size =10;

	char str1[20];
	puts("enter your name : 2");
	char **ptr=&str1;		//here adress of whole arr is strore 

	getline(&ptr,&size,stdin);

	puts(str1);

}
