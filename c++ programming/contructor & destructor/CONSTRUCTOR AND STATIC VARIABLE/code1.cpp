#include <iostream>

class Demo{
	
	int x = 10;
	int y = 20;

	public :

	Demo(int x,int y){
		
		std::cout << "constructor" << std::endl;
		std::cout << this->x << " " << this ->  y<< std::endl;

		this->x = x;
		this->y = y;


	}

	void disp(){

		std::cout << "x = " << this->x <<std::endl;

		std::cout << "y = " << this->y <<std::endl;

	}

};


int main(){

	Demo obj1(30,40);
	obj1.disp();
	return 0 ;


}
