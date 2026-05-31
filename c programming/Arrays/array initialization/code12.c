#include <stdio.h>
 void main(){
	int size;
	printf("enter the size of array : ");
	scanf("%d",&size);
	int arr[size],a;
	printf("%ld\n",sizeof(arr));
	for(a=0;a<size;a++){
		printf("enter %d value of array : ",a+1);
		scanf("%d\n",&arr[a]);
	}
		printf("your array is :");
	for(a=0;a<size;a++)
		printf("%d | ",arr[a]);
		
	
	
 }
