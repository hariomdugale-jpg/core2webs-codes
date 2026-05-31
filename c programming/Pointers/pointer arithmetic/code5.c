#include <stdio.h>
void main (){
	int x=10;
	int y=65;

	int *ptr1=&x;
	int *ptr2=&y;

	printf("%d\n",*ptr1);
	printf("%d\n",*ptr2);
	int *ptr3 =*ptr1+*ptr2;
	printf("%p\n",*ptr3);


}
