#include <iostream>

struct Employee {

	int empId = 10;
	char empName[20] = "kanha";
	float empSal = 2.5;

	void display(){

	protected : 		
	std::cout <<empId<<std::endl;
	std::cout<<empName <<std::endl;
	std::cout <<empSal<<std::endl;
	}

};

int main(){

	Employee emp;
	emp.display();

}
