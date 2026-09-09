#include <iostream>
#include <string>

class parent{
	
	int x;
	std::string str;

	public :

	parent (int x, std::string str){
		this-> x = x;
		this->str = str;

		std::cout << "prent constructor " << std::endl;
	}

	void disp(){
		std::cout << x << std::endl;
		std::cout << str << std::endl;
	}
};

class child : public parent {
	
	int y;

	public :
	child (int y ,int x,std::string str):parent(x,str){
		
		this->y = y;
		std::cout << "child constructor " << std::endl;


	}

	void dispchild(){
		
		std::cout << y << std::endl;
	}
};

int main (){
	
	child obj2(10,20,"haroim");

	obj2.disp();
	obj2.dispchild();
	return 0;
}
