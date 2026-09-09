#include <iostream>

class Demo{
	
	
	static int y ;

	public :

	Demo(int x,int y){
		
		std::cout << "constructor" << std::endl;
	}
	void disp(){

		//std::cout << "y = " << y <<std::endl;

	}

};


int main(){

	Demo obj1(30,40);
	obj1.disp();
	return 0 ;


}
