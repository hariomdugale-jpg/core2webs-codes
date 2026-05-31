#include <stdio.h>

void fun() __attribute__((constructor));
void run() __attribute__((destructor));

void fun(){

	printf("In fun-Before main \n");

}

void run(){
	
	printf("In run-after main \n");

}

void main (){

	printf("start main\n ");
	printf("in main \n");
	printf("end main \n");


}
