#include <iostream>

class Demo {

	int x =10;

	public : 

	Demo(int x){
		std::cout<<"no argument constructor"<<std::endl;
	}
	
	Demo(int y){
		std::cout<<"parameterized constructor"<<std::endl;
	}
};


int main(){

	Demo obj1;
	

	Demo *obj2 = new Demo(30);

	return 0;

}
