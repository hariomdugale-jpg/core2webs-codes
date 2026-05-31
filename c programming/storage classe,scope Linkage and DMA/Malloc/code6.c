#include <stdio.h>
void *malloc(size_t);

void main (){

	int *iptr = malloc(sizeof(int));
	float *fptr = malloc(sizeof(float));
	char *cptr = malloc(sizeof(char));

	*iptr = 50;
	*fptr = 53.55;
	*cptr = 'X';

	printf("%d\n",*iptr);
	printf("%f\n",*fptr);
	printf("%c\n",*cptr);



}
