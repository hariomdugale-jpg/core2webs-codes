#include <stdio.h>
 void main(){
	int size,a,b=0,c=0;
	printf("enter the size of array : ");
	scanf("%d",&size);

	int arr[size];
	for(a=0;a<size;a++){
		printf("enter %d value of array : ",a+1);
		scanf("%d",&arr[a]);
	}
		printf("your array is :");
	for(a=0;a<size;a++){

		if(arr[a]%2==0){

		printf("%d is even \n",arr[a]);
		b++;	
		}else{
		c++;
		printf("%d is odd \n",arr[a]);

		}
	}
	printf("total no. of even is : %d\n",b);
	printf("total no. of odd is : %d",c);

	
 }
