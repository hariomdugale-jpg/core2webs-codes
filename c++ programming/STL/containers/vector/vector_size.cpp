#include <iostream>
#include <vector>

int main(){
	
	std::vector<int> data;
	std::vector<int>::iterator itr;

	std::cout << "0.size = " << data.size();
	
	for(int i = 0;i < 10;++i) data.push_back(i);

	std::cout << "1.size = " << data.size();

	data.pop_back();

	std::cout << "2.size = " << data.size();

	data.insert(data.end(),11,11);
	
	return 0;

}


