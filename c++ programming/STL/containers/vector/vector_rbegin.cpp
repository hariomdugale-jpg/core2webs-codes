#include <iostream>
#include <vector>
#include <string>

int main(){

	std::vector<int> name;
	
	std::vector<int>::reverse_iterator itr;

	for(int i = 0; i <= 5; ++i){
		int temp ;
		std::cin >> temp;
		name.push_back(temp);
	}

	for(itr = name.rbegin(); itr != name.rend(); ++itr){
	
		std::cout << *itr << std::endl;
	}

	return 0;


}
