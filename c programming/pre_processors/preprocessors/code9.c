#include <stdio.h>
#define data 5
void main (){

	printf("Data  = %d\n",data);
	#undef data


	printf("Data  = %d\n",data);


}
