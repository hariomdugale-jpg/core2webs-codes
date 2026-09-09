#include <iostream>

class Demo {
	
	int x = 10;
	int y = 20;
	public : 
	Demo (){
		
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

	return 0 ;

	

}
