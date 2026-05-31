#include <iostream>

int main (){

	int x = 10;
	int &y = x;

	std::cout<<x<<"  "<< y << std::endl;

	int &z = y;


	std::cout<<x<<"  "<< y <<"   "<<z<<std::endl;
	
	z = 50;

	std::cout<<x<<"  "<< y <<"   "<<z<<std::endl;
}
