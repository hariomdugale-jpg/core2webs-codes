#include <iostream>

int main (){
		
	  int x = 10;
	  int z = 20;
	  int& y = x;

	  std::cout<< x << std::endl;
	  std::cout<< y << std::endl;

	 
	 
	  int &y = z; 
	  std::cout<< y << std::endl;
	  std::cout<< z << std::endl;

	  return 0;


}
