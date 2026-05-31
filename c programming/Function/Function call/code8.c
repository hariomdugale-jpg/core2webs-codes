#include <stdio.h>
void fun(){

	printf("start fun \n");
	printf("End fun \n");


}
void main(){
	
	
	void (*ptr)() = &fun;	// or void (*ptr)() =fun ; can use both
	ptr();
	//(*ptr)();
	


}
