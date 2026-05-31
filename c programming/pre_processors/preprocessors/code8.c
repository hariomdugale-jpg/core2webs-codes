#include <stdio.h>
#define data 5
void main (){
	
	printf("Start main\n");
	
	#ifndef data
		printf("in if \n");
	#else

		printf("in else \n");
	#endif
	
	printf("end main");
	

}
