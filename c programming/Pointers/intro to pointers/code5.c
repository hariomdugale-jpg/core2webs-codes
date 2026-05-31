#include <stdio.h>
void main (){
	int x=100000;

	//refetencing 
	char *ptr1= &x;

	//deferencing 
	printf("%d\n",*ptr1);
	printf("%d\n",ptr1);   	//address
	printf("%p\n",ptr1);   	//address
	printf("%p\n",&x);   	//address
	printf("%d\n",x);   	//address

}
