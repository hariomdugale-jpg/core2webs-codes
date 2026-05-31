#include <stdio.h>


	void run(){
		printf("in run \n");
	}

	void fun (){
		printf("start fun \n");
		run();
		printf("end fun \n");

	}

	void main (){
		printf("start main \n") 
			;
		fun();
		printf("end main \n");
	}


