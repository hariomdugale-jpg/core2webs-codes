#include <iostream>

class Demo {
	
	public : 

	Demo(){

		std::cout << "in no arument constructor " << std::endl;				
	}

	Demo(int x){

		std::cout << "in paramerized constructor " << std::endl;				
		std::cout << x << std::endl;
	}
};

int main (){

	Demo obj1;
	Demo obj2(30);
	Demo obj3(obj1);

	return 0;

}
