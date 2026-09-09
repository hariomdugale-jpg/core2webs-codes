#include <iostream>

class Demo{
	
	
	static const int y = 20;

	public :

	Demo(int x,int y){
		
		std::cout << "constructor" << std::endl;
	}
	void disp(){

		std::cout << "y = " << y <<std::endl;
		this->y = 30;
		std::cout << "y = " << y <<std::endl;

	}

};


int main(){

	Demo obj1(30,40);
	obj1.disp();
	return 0 ;


}
