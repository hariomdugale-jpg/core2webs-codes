#include <iostream>

int main (){

	  int x = 10;
	  int& y = x;

	  std::cout<< x << std::endl;

	  std::cout<< y << std::endl;

	  x = 30; 
	  std::cout<< x << std::endl;
	  std::cout<< y << std::endl;
	 
	  y = 50; 
	  std::cout<< x << std::endl;
	  std::cout<< y << std::endl;

	  return 0;


}
