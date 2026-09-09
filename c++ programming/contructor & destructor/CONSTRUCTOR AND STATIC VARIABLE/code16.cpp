#include <iostream>

class Demo{
	
	int x = 50;
	static int y ;
	public :

	
	Demo(){

		std::cout<<"constructor " << std::endl;
		std::cout<< y << std::endl;
		std::cout<< x << std::endl;


	}
	

};

int Demo::y = 10;
static int x = 50;

int main(){
	
	Demo obj1;
	
	return 0 ;



}
