#include <iostream>

class Demo{
	
	public :
	static int y ;
	public :

	
	Demo(){

		std::cout<<"constructor " << std::endl;
		std::cout<< y << std::endl;


	}
	

};

int Demo::y = 10;

int main(){
	
	Demo obj1;
	std::cout<< obj1.y << std::endl;
	return 0 ;



}
