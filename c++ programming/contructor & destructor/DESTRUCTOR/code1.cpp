#include <iostream>

class Demo {

	static int x;
	int y = 20;

	public :

	Demo(){
		
		std::cout<<"in  constructor " << std::endl;
		
		std::cout<< x << std::endl;
		std::cout<< y  << std::endl;

	}

};

int Demo::x = 10 ;

int x = 50 ;

int main (){

	Demo obj1;
	Demo obj2;

	return 0;
}
