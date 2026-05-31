#include <stdio.h>
#include <stdlib.h>

void fun (){

	int y = 40;
	int *iptr = (int *)malloc(sizeof(int));
	*iptr = 50;

	printf("%d\n",y);
	printf("%d\n",*iptr);

	free(iptr);

	printf("%d\n",*iptr);


}

void main(){

	int x= 30;
	fun();

	printf("Main Function ");



}
