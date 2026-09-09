#include <iostream>

class Demo {

	int x =10;

	public : 
	
	Demo(int x){
		this->x=x;
		std::cout<<"no argument constructor"<<std::endl;
	}

	void disp(){
		
		std::cout<< "x = " << x << std::endl;

	}

};


int main(){

	Demo obj1(30);
	obj1.disp();
	return 0;

}
