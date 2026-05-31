#include <stdio.h>
#pragma pack(16)
struct Employee{
	
	char empName[13];
	int y;
	double epmId;
	
	


};

void main (){

	printf("%ld\n",sizeof(struct Employee));


}
