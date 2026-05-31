#include <stdio.h>
#include <stdlib.h>


void main (){
	 
	  int x = 10;
	  int *iptr = (int*)malloc(sizeof(int));
	  *iptr = 50 ;
	  printf("%d\n",*iptr);

}
