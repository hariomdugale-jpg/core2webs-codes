#include <stdio.h>
void main (){
	int arr[]={10,20,30};


	int *ptr =arr;
	int *ptr1=arr +2;

	printf("%d\n",*ptr);

	printf("%d\n",*ptr1);

}
