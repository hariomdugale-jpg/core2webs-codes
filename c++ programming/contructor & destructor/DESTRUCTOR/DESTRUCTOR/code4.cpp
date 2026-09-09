#include <iostream>

class Demo {
	

	int x = 10;
	public :
	Demo (){

		std::cout << "in constructor " << std::endl;
		
	}

	~Demo(){
	
		std::cout << " in destructor " << std::endl;

	}

};

int main (){

	std::cout << "start main " << std::endl;
	{
	Demo obj1;
	}
	std::cout << "start main " << std::endl;

	return 0;

}
