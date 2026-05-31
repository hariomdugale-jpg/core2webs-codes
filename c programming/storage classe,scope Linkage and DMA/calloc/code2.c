#include <stdio.h>

void *calloc(size_t,size_t);

void main (){

	int *iptr = calloc(4,sizeof(int));

	for(int i = 0;i<3; i++){
		*(iptr  + i)= 10 + i;

	}

	iptr[3] = 14;
	iptr[5] = 15;
																															
	for(int i = 0;i<6; i++){
		printf("%d\n",*(iptr + i));
		printf("%d\n",iptr[i]);
	}


}
