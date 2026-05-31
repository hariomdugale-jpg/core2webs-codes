#include <stdio.h>

void fun(int x,int y){
	printf("Start Fun\n");
	return 10;
	printf("End fun \n");
}


void main (){

	printf("Start Main\n");

	printf("%d\n",fun(10,20));
	printf("End Main\n");




}
