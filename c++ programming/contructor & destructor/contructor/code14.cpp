#include <iostream>

class Demo {
	
	int x = 10;
	int y = 20;
	public : 
	Demo (){
		
		this->x=50;
		this->y=60;

		std::cout<<"Demo constructor "<< std::endl;
	
	}
	void Display(){

		std::cout<< this->x << std::endl;
		std::cout<< this->y << std::endl;
	}

};

int main(){

	Demo obj1;
	obj1.Display();

	std::cout<< &obj1->y << std::endl;
	
	return 0 ;

	

}
