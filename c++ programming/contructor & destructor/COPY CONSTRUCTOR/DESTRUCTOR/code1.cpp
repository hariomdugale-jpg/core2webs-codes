#include <iostream>

class Demo  {

	public :
		Demo() {

			std::cout << "Constructor " << std::endl;
		}

		~Demo() {

			std::cout << "Destructor " << std::endl;
		}
};

void fun(){

	std::cout << "start fun " << std::endl;

	{
		Demo obj;
	}

	std::cout << "end fun " << std::endl;

}

int main(){


	std::cout << "start main " << std::endl;
	Demo obj ;

	fun();

	std::cout << "End main " << std::endl;

	return 0;

}
