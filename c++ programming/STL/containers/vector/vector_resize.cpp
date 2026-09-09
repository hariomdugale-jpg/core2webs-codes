#include <iostream>
#include <vector>

int main (){
	
	std::vector<int> data;
	
	std::cout << data.size() << std::endl;
	std::cout << data.capacity() << std::endl;

	data.resize(10);

	std::cout << data.size() << std::endl;
	std::cout << data.capacity() << std::endl;

	data.push_back(10);
	
	std::cout << data.size() << std::endl;
	std::cout << data.capacity() << std::endl;

	data.resize(1);

	std::cout << data.size() << std::endl;
	std::cout << data.capacity() << std::endl;
	
	return 0;


}
