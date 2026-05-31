#include <iostream>

int &fun(int x){
	
	int data = x;

	return data;
}

int main(){
	int a = 10;

	int ret = fun(a);
	std::cout<< ret << std::endl;
	return 0; 



}
