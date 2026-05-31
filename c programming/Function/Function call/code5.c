#include <stdio.h>
int fun(int* x,int* y){		//16bytes
	
	
	printf("fun =%d\n",*x);	//11
	printf("fun =%d\n",*y);	//21
}
void main (){
	int x=10,y=20;	
	int *ptr1=&x;
	int* ptr2=&y;
	printf("main1 = %d\n",x);
	printf("main1 = %d\n",y);
	fun(ptr1,ptr2);
	printf("main2 = %d\n",x);
	printf("main2 = %d\n",y);

}
