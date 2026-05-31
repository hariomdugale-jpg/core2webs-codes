#include <stdio.h>
void main (){

	int x=10,y=20,z=30;
	
	int *ptr1=&x;
	int *ptr2=&y;
	int *ptr3=&z;


	int **arr[]={&ptr1,&ptr2,&ptr2};

	for(int a=0;a<3;a++){
		
		printf("%p\n",arr[a]);
		printf("%p\n",*arr[a]);
		printf("%p\n",&arr[a]);
		printf("%d\n",**arr[a]);

	}






}
