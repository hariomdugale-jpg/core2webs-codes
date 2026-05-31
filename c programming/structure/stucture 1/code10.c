#include <stdio.h>

struct Employee{
	
	int y;
	char empName[13];
	double epmId;
	char ch;
	float empSal;
	int x;


};

void main (){

	printf("%ld\n",sizeof(struct Employee));


}
