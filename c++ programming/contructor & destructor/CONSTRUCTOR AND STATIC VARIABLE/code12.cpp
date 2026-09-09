#include <iostream>

class Demo{
	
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
	return 0 ;


}
