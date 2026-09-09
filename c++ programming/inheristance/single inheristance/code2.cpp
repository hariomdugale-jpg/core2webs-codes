#include <iostream>

class Parent{
	
	int x = 10;
	public :

	parent(){
		std::cout << "parent constructor " << std::endl;
	}
	void disp(){

		std::cout << x << std::endl;
	}
};

class Child: public Parent{

	public :
	Child():Parent(){
		std::cout << "child constructor " << std::endl;
		// std::cout << x << std::endl;

	}

};

int main (){
	
	Child obj;

	return 0;
}
