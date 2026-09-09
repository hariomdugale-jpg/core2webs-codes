#include <iostream>

class Demo  {

	
	public :
		int x =10;
		Demo() {

			std::cout << "Constructor " << std::endl;
		}

		~Demo() {
				
			std::cout << x << std::endl;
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
	std::cout << obj->x << std::endl;
	delete obj;

	std::cout << obj->x << std::endl;
	obj -> fun();

	return 0;

}
