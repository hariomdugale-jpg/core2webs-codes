#include <iostream>

int main(){
	
	auto obj = []()->int {
		return 10+20;
	};

	std::cout << obj() <<std::endl;
	return 0;

}
