#include <stdio.h>
void main (){
	int arr[3]={10,20,30};
	int *ptr1=&(arr[0]);
	//int *ptr1 = arr;
	
	int *ptr2 = ptr1 +4;	//1000 +
	
	printf("%d\n",*ptr1);  //10
	printf("%d\n",*ptr2);



}
