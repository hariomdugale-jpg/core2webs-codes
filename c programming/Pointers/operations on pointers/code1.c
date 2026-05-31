#include <stdio.h>
void main (){
	int arr[]={10,20,30,40,50};
	int *ptr1=&arr[1];
	int *ptr2=&arr[4];
	printf("%d %d\n",*ptr1,*ptr2);
	int x=ptr2-ptr1;
	printf("%d\n",x);



}
