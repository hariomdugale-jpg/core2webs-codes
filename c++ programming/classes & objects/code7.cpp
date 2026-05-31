#include <iostream>

class Demo{

	public :
		int x = 10;
		int y = 20;
		void fun(){
			
			std::cout<<"in fun "<<std::endl;
			
		}
};

int main(){

	Demo obj1;
	obj1.fun();
	std::cout<<obj1.x<<std::endl;
	std::cout<<obj1.y<<std::endl;

	Demo *obj2 = new Demo();
	

	obj2->fun();
	std::cout<<obj2->x<<std::endl;
	std::cout<<obj2->y<<std::endl;
}
