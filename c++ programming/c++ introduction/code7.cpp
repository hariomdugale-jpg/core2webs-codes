#include <iostream>
namespace c2w{
	void course(){

		std::cout<<"C,CPP,JAVA"<<std::endl;
	}
};
void course(){

	std::cout<<"flutter,react,springboot"<<std::endl;
}

int main(){

	c2w::course();
	course();
	return 0;

}
