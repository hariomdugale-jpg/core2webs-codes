#include <iostream>

class Demo {
	int x = 10;
	public :
		Demo() {
			
			std::cout<<"Demo Constructor" <<std::endl;
		}
	private : 
	
	int y = 10;


};

int main (){
	
	Demo obj1;
	std::cout<<obj1.x<<std::endl;
	std::cout<<obj1.y<<std::endl;
	Demo *obj2 = new Demo();
	std::cout<<obj2->x<<std::endl;
	std::cout<<obj2->y<<std::endl;
	return 0 ;


}
