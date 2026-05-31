#include <iostream>

class Demo {
	int x = 10;
	public :
		Demo() {
			
			std::cout<<"Demo Constructor" <<std::endl;
		}


};

int main (){
	
	Demo obj1;
	std::cout<<obj1.x<<std::endl;
	Demo *obj2 = new Demo();
	std::cout<<obj2->x<<std::endl;
	return 0 ;


}
