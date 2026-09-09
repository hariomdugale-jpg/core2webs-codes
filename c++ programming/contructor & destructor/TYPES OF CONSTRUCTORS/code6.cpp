#include <iostream>

class Demo {

	int x =10;

	public : 

	Demo(){
		std::cout<<"no argument constructor"<<std::endl;
	}
	
};


int main(){

	Demo obj1;
	

	Demo *obj2 = new Demo();

	return 0;

}
