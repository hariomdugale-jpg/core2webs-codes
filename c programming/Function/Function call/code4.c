#include <stdio.h>
int fun(int* x,int* y){		//16bytes
	
	
	printf("fun =%d\n",*x);	//11
	printf("fun =%d\n",*y);	//21
	*x = 100;
	*y=200;//
}				//
void main (){
	int x=10,y=20;		//8byte
	printf("main1 = %d\n",x);
	printf("main1 = %d\n",y);
	fun(&x,&y);
	printf("main2 = %d\n",x);
	printf("main2 = %d\n",y);

}
