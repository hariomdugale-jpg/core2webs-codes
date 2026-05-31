#include <stdio.h>
struct Employee{

	int empId;
	char empName[20];
	double empSal;

}emp2 = {90,"bade",1.55};
struct Employee emp3 = {13,"scahin",2.5};
void main (){

	struct Employee emp1 = {10,"ashish",1.7};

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


	
	printf("%s\n",emp3.empName);
	printf("%d\n",emp3.empId);
	printf("%f\n",emp3.empSal);







}
