#include <stdio.h>
#include "myheader.h"
void main(){

	printf("strat main");
	fun(10,20);
	run(30);
	printf("end main");

}

void fun(int x,int y){

	printf("add = %d\n",x+y);

}
void run(int x){

	printf("data = %d \n",x);

}
