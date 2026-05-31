#include <iostream>

int main(){

	int x = 10;

	int &y  = 10;
	int &z = y;

	std::cout << x << " " << y << " " << z << std::endl;

	z = 30;

	std::cout << x << " " << y << " " << z << std::endl;
	
	return 0;


}
