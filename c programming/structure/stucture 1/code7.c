#include <stdio.h>

struct Employee{
	
	char empName[16];
	double epmId;
	float empSal;


};

void main (){

	printf("%ld\n",sizeof(struct Employee));


}
