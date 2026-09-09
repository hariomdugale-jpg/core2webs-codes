#include <iostream>

class Demo {

	public :
	static int x;
	int y = 20;
	
	Demo(){
		
		std::cout<<"in  constructor " << std::endl;
		

	}
	void disp(){

		std::cout<< x << std::endl;
		std::cout<< y << std::endl;
		
	}

};

int Demo::x = 10 ;

int main (){

	
	
	Demo obj1;
	obj1.disp();
	
	Demo obj2;
	obj2.disp();
	
	obj1.x = 50;
	obj1.y = 70;
	

	obj1.disp();
	obj2.disp();

	return 0;
}
