#include <iostream>

class Demo{

	int x = 10;
	int y = 20;

	public :
	Demo(){
		
		std::cout<<"Demo Constructor" << std::endl;

	}
	void fun(){

		int z = 30;
		std::cout << "In fun " << std::endl;
	}


};

int main(){

	Demo obj1;
	std::cout<<sizeof(obj1)<<std::endl;
	std::cout<<sizeof(Demo)<<std::endl;

	return 0 ;





}
