#include <iostream>
#include <vector>

int main (){

	std::vector<int> obj = {1,2,45,2};

	std::vector<int>::iterator itr;
	
	std::cout << "elements of obj " << std::endl;

	for(itr = obj.begin() ; itr < obj.end() ; itr++ ){

		std::cout << *itr << std::endl;
	}
	
	std::cout << "elements of of obj 1 " << std::endl;

	std::vector<int> obj1;

	for(int temp = 0 ; temp < 4 ; temp++ ){
		int i;
		std::cin >> i;
		obj1.push_back(i);
		
	}


	obj1 = obj;

	std::cout << "elements of of obj 1 "  << std::endl;
	for(itr = obj1.begin() ; itr < obj1.end() ; itr++ ){

		
		std::cout << *itr << std::endl;
	}

	return 0 ; 
}
