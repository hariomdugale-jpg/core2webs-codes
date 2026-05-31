#include <stdio.h>
void main (){

	int arr[3] = {1,2,3};
	int *ptr = arr;
	int **ptr1 = &arr;
	printf("%d\n",*arr);
	printf("%d\n",*ptr);
	printf("%d\n",**ptr1);


}
