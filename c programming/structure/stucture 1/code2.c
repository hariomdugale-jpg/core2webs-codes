#include <stdio.h>

struct Employee{

	//char empname[20];
	//int empid;
	//float empsal;

};


void main (){
	struct Employee emp1;
	printf("%ld\n",sizeof(struct Employee));	//memory not  alloted
	printf("%ld\n",sizeof(emp1));			//memory alloted
	

}
