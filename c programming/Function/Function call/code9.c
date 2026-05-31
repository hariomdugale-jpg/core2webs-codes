#include <stdio.h>
int fun(int x){

	printf("start fun \n");
	printf("End fun \n");
	return 5*x;

}
void main(){
	
	
	int (*ptr)(int) = fun;	// or void (*ptr)() =&fun ; can use both
	
	int reVal=(*ptr)(5);

	printf("reVal = %d",reVal);
	


}
