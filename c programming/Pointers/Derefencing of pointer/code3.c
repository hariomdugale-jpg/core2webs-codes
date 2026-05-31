#include <stdio.h>
void main (){
	int arr[5]={10,20,30,40,50};
	

	int *ptr1 = &arr[1];
	int *ptr2 = &(arr[2]);
	

	ptr1++;
	++ptr2;
	
	printf("%d\n",*ptr1);
	printf("%d\n",*ptr2);


}
