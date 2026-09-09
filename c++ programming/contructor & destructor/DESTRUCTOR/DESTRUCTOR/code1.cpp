#include <iostream>

class Demo {
	public :

	int x = 10;
	Demo (){

		std::cout << "in constructor " << std::endl;
		
	}

	~Demo(){
	
		std::cout << " in destructor " << std::endl;

	}

};

int main (){

	std::cout << "start main " << std::endl;

	Demo *obj1 = new Demo();
	delete obj1;

	std::cout << "start main " << std::endl;

	return 0;

}
