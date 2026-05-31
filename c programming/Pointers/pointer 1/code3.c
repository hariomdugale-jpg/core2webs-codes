#include <stdio.h>
void main (){
	int x=10;
	int *ptr; //wild pointer 
	ptr=&x;			//refencing a pointer 
	printf("%d",x);
	printf("%p",ptr);
	printf("%d",*ptr);

}
