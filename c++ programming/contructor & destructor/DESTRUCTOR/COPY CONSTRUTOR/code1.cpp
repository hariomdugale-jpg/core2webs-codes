#include <iostream>

class Demo{

	int x  = 10;
	int y = 20;

	public :

	Demo(){
	
		std::cout << "in non-argument constructor " << std::endl;
	}

	Demo(Demo& obj){
	
		std::cout << "in copy onstructor " << std::endl;
	}

};

int main (){

	Demo obj1;
	Demo obj2(obj1);
	Demo obj3 = obj1;

	return 0;



}
