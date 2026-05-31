#include <stdio.h>

void main (){

	int x=10;
	int *ptr=&x;
	int *ptr1=ptr;


	printf("%d\n",x);
	printf("%d\n",*ptr);
	printf("%d",*ptr1);
	
	*ptr1=100;
	
	printf("%d\n",x);
	printf("%d\n",*ptr);
	printf("%d",*ptr1);

}
