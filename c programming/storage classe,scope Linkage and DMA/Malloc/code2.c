#include <stdio.h>
#include <stdlib.h>


void main (){
	 
	  int x = 10;
	  void *vptr = (int*)malloc(sizeof(int));
	  int *iptr = (int*)vptr ;
	  *iptr = 50;
	  printf("%d\n",*iptr);

}
