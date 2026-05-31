#include <stdio.h>
#include <stdlib.h>
float ch;
void main (){

	char *cptr = malloc(sizeof(char));
	printf("%c\n",*cptr);
	
	float *iptr = malloc(sizeof(float));
	printf("%f\n",*iptr);
	
	printf("%f",ch);




}
