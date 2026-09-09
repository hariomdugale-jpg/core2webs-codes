#include <iostream>

class Demo{

	public :
	int x  = 10;
	int y = 20;

	public :

	Demo(){
	
		std::cout << "in non-argument constructor " << std::endl;
	}

	Demo(Demo& obj){
	
		std::cout << "in copy onstructor " << std::endl;
	}

};

int main (){

	Demo obj1;
	std::cout << &(obj1.x) << std::endl;
	

	Demo obj2(obj1);
	std::cout << &(obj2.x) << std::endl;

	return 0;



}
