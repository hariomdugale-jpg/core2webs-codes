#include <iostream>

class Demo {

	int x =10;

	public : 
	void Demo(int y){
		
		std::cout<<"parameterized constructor"<<std::endl;
		
	}
};


int main(){

	Demo obj1(30);
	
	return 0;

}
