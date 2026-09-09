#include <iostream>

class Demo {

	int x =10;
	int y = 20;

	public : 
	Demo (){
			
		std::cout<<"in constructor" <<std::endl;
	}
	void disp(){
																					std::cout<<"x = "<< x <<std::endl; 
																					std::cout<<"y = "<< y <<std::endl; 

	}

	void changeData(){
		
		x = 30;
		y = 40;

	}

};


int main(){

	Demo obj1;
	obj1.disp();

	Demo *obj2 = new Demo();
	obj2->disp();
	obj1.changeData();

	obj1.disp();
	obj2->disp();

	return 0;

}
