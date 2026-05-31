#include <stdio.h>

struct Employee{
	
	char empName[20];
	int epmId;
	float empSal;


};

void main (){

	printf("%ld\n",sizeof(struct Employee));


}
