#include <iostream>

class Demo{
	
	
	static int y ;
	

};

int Demo::y = 10;

int main(){

	std::cout<<Demo::y<< std::endl;
	
	return 0 ;


}
