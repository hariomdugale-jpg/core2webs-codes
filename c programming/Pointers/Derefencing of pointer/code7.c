#include <stdio.h>
void main (){
	int x=10;
	char ch='A';

	int *ptr=&ch;
	char *ptr1=&x;

	printf("%d\n",*ptr);
	printf("%c\n",*ptr1);


}
