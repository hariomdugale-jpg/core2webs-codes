#include <iostream>

class Demo  {

	public :
		Demo() {

			std::cout << "Constructor " << std::endl;
		}

		~Demo() {

			std::cout << "Destructor " << std::endl;
		}
void fun(){

	std::cout << "start fun " << std::endl;

	{
		Demo obj;
	}

	std::cout << "end fun " << std::endl;

}

};



int main(){

	Demo *obj = new Demo();			
	delete obj;

	obj -> fun();

	return 0;

}
