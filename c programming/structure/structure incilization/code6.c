#include <stdio.h>
struct Employee{

	char empName[20];
	int empId;
	double empSal;

}emp2 = {"bade",90,1.55};
//struct Employee emp2;
void main (){

	struct Employee emp1 = {"Ashish",10,1.7};

	/*strcpy(emp2.empName,"kahna");
	emp2.empId = 20;
	emp2.empSal = 1.5;
*/
	printf("%s\n",emp1.empName);
	printf("%d\n",emp1.empId);
	printf("%f\n",emp1.empSal);
	

	printf("%s\n",emp2.empName);
	printf("%d\n",emp2.empId);
	printf("%f\n",emp2.empSal);


	







}
