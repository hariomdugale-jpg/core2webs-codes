#include <iostream>
#include <vector>

int main(){
	
	std::vector<int> id;

	for(int i = 0;i < 10;i++){

		id.push_back(i);
		std::cout << id.size() << std::endl;
		std::cout << id.capacity() << std::endl;
		std::cout << id.max_size() <<  std::endl;
	}

	return 0;
}
