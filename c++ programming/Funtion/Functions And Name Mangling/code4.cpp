#include <iostream>

int &fun(int &x){
	
	std::cout << &x << std::endl;
	return x;
}

int main(){

	int a = 10;

	std::cout<< &a << std::endl;
	int ret = fun(a);
	std::cout<< ret<< std::endl;
	return 0; 



}
