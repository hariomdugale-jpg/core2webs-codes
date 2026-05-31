#include <iostream>

int &fun(int &x){
	int data = x;

	std::cout << &data<<"\n"<<data<<"\n"<<&x << std::endl;
	return x;
}

int main(){

	int a = 10;

	std::cout<< &a << std::endl;
	int ret = fun(a);
	std::cout<< ret<< std::endl;
	return 0; 



}
