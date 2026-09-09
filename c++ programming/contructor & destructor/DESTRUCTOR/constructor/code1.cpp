#include <iostream>

class Demo {
	
	public : 

	Demo(int x){

		std::cout << "in paramerized constructor " << std::endl;
		
	}
};

int main (){

	Demo obj1;
	Demo obj2(30);

	return 0;

}
