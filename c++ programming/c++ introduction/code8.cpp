#include <iostream>
namespace c2w{
	void course(){

		std::cout<<"C,CPP,JAVA"<<std::endl;
	}
};

namespace c2w{
	void course1(){

		std::cout<<"flutter,react,springboot"<<std::endl;

	}
};
int main(){

	c2w::course();
	c2w::course1();
	return 0;

}
