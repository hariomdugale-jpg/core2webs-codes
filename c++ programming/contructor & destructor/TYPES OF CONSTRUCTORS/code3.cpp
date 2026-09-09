#include <iostream>

class Demo{
	
	public :

	int x ;
	
	
	Demo();
	void display();

};

int Demo::x = 10;
Demo::Demo(){

	std::cout<<"Constuctor"<<std::endl;
	
}

void Demo::display(){

	std::cout<< "x = " << x << std::endl;

}

int main (){

	Demo obj2;
	obj2.display();
	std::cout<< obj2.x << std::endl;
	
	return 0;


}
