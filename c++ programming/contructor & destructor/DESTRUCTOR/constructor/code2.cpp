#include <iostream>

class Demo {
	
	public : 

	Demo(int x){

		std::cout << "in paramerized constructor " << std::endl;
		std::cout << x << std::endl;
		
	}
};

int main (){

	Demo obj1(30.5);
	

	return 0;

}
