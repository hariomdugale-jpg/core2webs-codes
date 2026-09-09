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
		
	}

};

int Demo::x = 10 ;

int main (){

	
	Demo::x = 50;
	Demo obj1;
	Demo::disp();
	Demo obj2;
	obj2.disp();
	return 0;
}
