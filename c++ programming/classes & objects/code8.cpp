#include <iostream>

class Demo {

	Demo(){
	
		std::cout<<"Demo constructor " <<std::endl;

	}
};

int main(){

	Demo obj1;
	Demo *obj2 = new Demo();

	return 0;
	
}
