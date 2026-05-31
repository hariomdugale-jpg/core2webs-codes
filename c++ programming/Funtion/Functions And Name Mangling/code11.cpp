#include <iostream>

extern "C" void add(int x,int y){

	std::cout<<"add1 =" << x+y<<std::endl;
}

extern "C" void add(int x,int y,int z){

	std::cout<<"add2 =" << x+y+z<<std::endl;
}

int main(){

	add(10,20);
	add(10,20,30);
	return 0;
}
