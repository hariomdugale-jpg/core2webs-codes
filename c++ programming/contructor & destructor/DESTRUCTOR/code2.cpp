#include <iostream>

class Demo {

	static int x;
	int y = 20;
	public :

	Demo(){
		
		std::cout<<"in  constructor " << std::endl;
		

	}
	static void disp(){

		std::cout<< x << std::endl;
		std::cout<< y  << std::endl;
	}

};

int Demo::x = 10 ;

int main (){

	
	//Demo obj1;
	//Demo::disp();
	Demo obj2;
	//obj2::disp();
	return 0;
}
