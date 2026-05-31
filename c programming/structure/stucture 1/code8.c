#include <stdio.h>

struct Employee{
	
	char empName[13];
	double epmId;
	float empSal;
	int x;


};

void main (){

	printf("%ld\n",sizeof(struct Employee));


}
