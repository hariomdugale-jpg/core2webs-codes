#include <iostream>
void gun(){


	std::cout<<"in gun\n " ;
}
int fun(){

	std::cout<<"in fun\n " ;
	gun();
		
}

int  main(){
																			
	std::cout<<"hello\n " ;
	int x = fun();
	std::cout<<x;
	 
}
