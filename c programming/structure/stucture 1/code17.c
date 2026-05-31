#include <stdio.h>
#pragma pack(2)
struct Employee{
	
	char empName[11];
	int y;
	double epmId;
	
	


};

void main (){

	printf("%ld\n",sizeof(struct Employee));


}
