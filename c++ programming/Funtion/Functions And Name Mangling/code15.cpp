#include <iostream>

struct Employee {

	int empId = 10;
	char empName[20] = "kanha";
	float empSal = 2.5;

};

int main(){

	Employee emp;
	std::cout << emp.empId<<std::endl;
	std::cout << emp.empName<<std::endl;
	std::cout << emp.empSal<<std::endl;

}
