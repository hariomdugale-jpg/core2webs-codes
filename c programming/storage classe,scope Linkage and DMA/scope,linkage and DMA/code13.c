#include <stdio.h>

void fun(){
		
	static int x = 10;  	/// run only one time
	printf("%d\n",++x);



}

void main(){

		fun();
		fun();
		fun();

}
