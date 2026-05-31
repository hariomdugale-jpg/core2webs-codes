#include <stdio.h>
void main (){
	int x=10;
	char ch ='A';
	double d =20.56;

	int *ptr1=&x;
	char *ptr2=&ch;
	double *ptr3=&d;

	printf("%d\n",*ptr1);
	printf("%c\n",*ptr2);
	printf("%f\n",*ptr3);



}
