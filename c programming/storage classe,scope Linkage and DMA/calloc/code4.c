#include <stdio.h>
void *realloc(void*,size_t);
void *calloc(size_t,size_t);

void main (){

	int *iptr = calloc(30,sizeof(int));

	for(int i = 0;i<3; i++){
		*(iptr  + i)= 10 + i;

	}
	
	printf("calloc = %p\n",iptr);


	for(int i = 0;i<3; i++){
		printf("%d\n",*(iptr + i));
	}
	
		printf("\n***********************\n");
	

	iptr = realloc(iptr,30001*sizeof(int));

	iptr[3] = 13;
	iptr[4] = 14;

	for(int i = 3;i<5; i++){
		printf("%d\n",*(iptr + i));
	}

	printf("realloc = %p\n",iptr);
}
