#include <stdio.h>
void main (){

	int arr[3]={10,20,30};
	int *ptr1=&(arr[0]);
	int *ptr2=NULL;
	printf("%d\n",arr[0]);
	printf("%p\n",ptr1);
	ptr2=ptr1+1;       	//+1*SizeOf(dataTypePointer)
	printf("%d\n",*ptr2);
	printf("%p\n",ptr2);

	ptr2=ptr1++;       	//+1*SizeOf(dataTypePointer)
	printf("%d\n",*ptr2);
	printf("%p\n",ptr2);
	
	ptr2=--ptr1;       	//+1*SizeOf(dataTypePointer)
	printf("%d\n",*ptr2);
	printf("%p\n",ptr2);
	

}
