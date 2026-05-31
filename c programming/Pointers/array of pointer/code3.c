#include <stdio.h>
void main (){

	int x=10,y=20,z=30;

	int *arr[]={&x,&y,&z};

	for(int a=0;a<3;a++){
		
		printf("%p",arr[a]);
		printf("%d",*arr[a]);

	}






}
