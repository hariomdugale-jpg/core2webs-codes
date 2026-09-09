#include <iostream>

class Demo {

	int x =10;

	public : 

	Demo(){
		std::cout<<"no argument constructor"<<std::endl;
	}
	
	Demo(int y){
		Demo();
		std::cout<<"parameterized constructor"<<std::endl;
	}
};


int main(){

	Demo obj1(30);
	
	return 0;

}
