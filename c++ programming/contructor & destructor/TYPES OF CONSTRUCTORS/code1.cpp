#include <iostream>

class  Demo {
	

	int x =10;
   	public :
	Demo (){

		std::cout << this <<std::endl;
		std::cout<< "in Demo constructor"<<std::endl;

	}
	
	void display()  
	{
		
		std::cout<< "x = " << x << std::endl;


	}
};


int main (){

	
	Demo *obj1 = new Demo();
	obj1->display();
	std::cout << obj1 <<std::endl;

	Demo obj2;
	obj2.display();
	std::cout << &obj2 <<std::endl;
	
	return 0;

}

