#include <stdio.h>
void main (){
	int x=10;
	char ch='A';
	float f = 20.5;
	double d =35.50;
	//refetencing 
	int *ptr1= &x;
	char *ptr2= &ch;
	float *ptr3= &f;
	double *ptr4= &d;
	//deferencing 
	printf("%d\n",*ptr1);
	printf("%c\n",*ptr2);
	printf("%f\n",*ptr3);
	printf("%f\n",*ptr4);
}
