#include <iostream>
#include <vector>
#include <string>

int main(){

	std::vector<char> id;
	
	std::vector<char>::const_reverse_iterator itr;

	for(int i = 0; i <= 5; ++i){
		char temp ;
		std::cin >> temp;
		id.push_back(temp);
	}

	for(itr = id.crbegin(); itr != id.crend(); ++itr){
	
		std::cout << *itr << std::endl;
	}

	return 0;


}
