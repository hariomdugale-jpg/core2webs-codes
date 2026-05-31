#include <stdio.h>
 void main(){
	 int size,sum=0;
	printf("enter the size of array : ");
	scanf("%d",&size);
	int arr[size],a;
	for(a=0;a<size;a++){
		printf("enter %d value of array : ",a+1);
		scanf("%d",&arr[a]);
	}
		printf("sum of your array is :");
	for(a=0;a<size;a++)
		sum+=arr[a];
		
	printf("%d",sum);
	
 }
