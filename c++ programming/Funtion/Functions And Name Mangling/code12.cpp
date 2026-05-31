// inline function 


#include <iostream>

inline __attribute__((always_inline)) void fun(){

	std::cout<<"in fun "<<std::endl;

}

int main(){

	fun();
	fun();

}
