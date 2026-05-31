#include <stdio.h>

struct Employee{
	
	char empName[20];
	char epmId;
	float empSal;


};

void main (){

	printf("%ld\n",sizeof(struct Employee));


}
