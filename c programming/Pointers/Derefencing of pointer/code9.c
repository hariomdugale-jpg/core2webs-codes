#include <stdio.h>
void main (){
	int x=10;
	char ch='A';

	void *ptr1=&ch;
	void *ptr2=&x;

	printf("%c\n",*((char *)ptr1));
	printf("%d\n",*((int *)ptr2));


}
