#include <iostream>

class Demo {
	int x = 10;
	
		Demo() {
			
			std::cout<<"Demo Constructor" <<std::endl;
		}


};

int main (){
	
	Demo obj1;
	
	Demo *obj2 = new Demo();
	
	return 0 ;


}
