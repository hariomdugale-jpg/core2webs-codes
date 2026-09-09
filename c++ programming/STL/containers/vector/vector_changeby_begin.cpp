#include <iostream>
#include <vector>
#include <string>

int main(){

	std::vector<std::string> name;
	
	std::vector<std::string>::iterator itr;

	for(int i = 0; i <= 5; ++i){
		std::string temp ;
		std::cin >> temp;
		name.push_back(temp);
	}

	for(itr = name.begin(); itr != name.end(); ++itr){
	
		std::cout << *itr << std::endl;
	}

	for(itr = name.begin(); itr != name.end(); ++itr){
		
			std::cin >> *itr;
	
	}

	for(itr = name.begin(); itr != name.end(); ++itr){
	
		std::cout << *itr << std::endl;
	}
	return 0;


}
