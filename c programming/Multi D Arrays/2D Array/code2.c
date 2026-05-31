#include <stdio.h>


void main (){
	
	int row,colm;
	printf("enter no of rows : ");
	scanf("%d",&row);
	printf("enter no of column ");
	scanf("%d",&colm);

	int arr[row][colm];

	for(int a=0;a<row;a++){
	

		for(int b=0;b<colm;b++){
			scanf("%d",&arr[a][b]);
		}

	}
	
	for(int a=0;a<row;a++){
	

		for(int b=0;b<colm;b++){
			printf("%d  ",arr[a][b]);
		}
		printf("\n");

	}
	
	int temp=0;
	for(int a=0;a<row;a++){
		for(int b=0;b<colm;b++){
			if(a==b){

				temp+=arr[a][b];
			}	
		}

	}
	printf("sum of digonal is : %d ",temp);



}
