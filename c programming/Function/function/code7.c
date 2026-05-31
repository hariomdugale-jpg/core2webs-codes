#include <stdio.h>

void fun(int x,char ch){
	printf("in fun \n");
	printf("%d\n",x);
	printf("%c\n",ch);
	printf("out fun \n");

}

void main (){

	printf("in main\n");
	fun(128,'A');
	printf("end main");

}
