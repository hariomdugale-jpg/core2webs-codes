#include <stdio.h>
int fun(int x, int y){

	printf("start fun \n");
	printf("End fun \n");
	return y*x;

}
void main(){
	
	
	int (*ptr)(int,int) = fun;	// or void (*ptr)() =&fun ; can use both
	
	int reVal=(*ptr)(10,20);

	printf("reVal = %d",reVal);
	


}
