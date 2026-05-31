#include <stdio.h>
struct Employee{

	char empName[20];
	int empId;
	double empSal;

};

void main (){

	struct Employee emp1 = {"kanha" ,20,1.5};

	printf("%s\n",emp1.empName);
	printf("%d\n",emp1.empId);
	printf("%f\n",emp1.empSal);

}
