#include <iostream>

class Demo {
	
	int x = 10;
	Demo (){
		
		std::cout<<"Demo constructor "<< std::endl;
		std::cout<< x << std::endl;
		std::cout<< y << std::endl;
		
	}


}

int main(){

	Demo obj1;
	obj1.Dispaly();

	return 0 ;

	

}
