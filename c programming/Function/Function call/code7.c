#include <stdio.h>
int *fun(){

	int x = 10;
	return &x;


}
void main(){
	printf("strat main\n");
	int *ptr2 = fun();
	printf("%d\n",*ptr2);

	


}
