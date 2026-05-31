#include <iostream>

class Demo {
	public :	
	int x = 10;
	int y = 20;

	void fun(){

		std::cout<<"in fun" << std::endl;
	}

};

int main (){
	

	Demo obj;
	obj.fun();

	std::cout<<x << std::endl;
	std::cout<<obj.y << std::endl;



	return 0;

}
