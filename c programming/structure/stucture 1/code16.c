#include <stdio.h>
#pragma pack(1)
struct Employee{
	
	
	
	char empName[10];
	int y;
	double epmId;
};

void main (){

	printf("%ld\n",sizeof(struct Employee));


}
