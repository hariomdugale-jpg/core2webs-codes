#include <stdio.h>
void main (){
	int x=30;
	int *ptr=&x;
	printf("%d",x);
	printf("%p",ptr);

	printf("%d",*ptr);
}
