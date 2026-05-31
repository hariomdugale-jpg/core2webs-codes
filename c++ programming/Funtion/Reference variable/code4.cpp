#include <iostream>
void gun(){


	std::cout<<"in gun\n " ;
}
int fun(){

	std::cout<<"in fun\n " ;
	gun();
	return;
}

int  main(){
																			
	std::cout<<"hello\n " ;
	fun();
	 
}
