#include <stdio.h>
void main (){
	int x=10;
	int *ptr=&x;
	printf("%d\n",x);//10
	printf("%p\n",ptr);		//adderse
	printf("%p\n",*ptr);		//0xa		


}
