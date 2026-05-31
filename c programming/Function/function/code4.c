#include <stdio.h>

void fun(int x,char ch){
	printf("in fun \n");
	printf("%d\n",x);
	printf("out fun \n");

}

void main (){

	printf("in main\n");
	fun(10);
	printf("end main");

}
