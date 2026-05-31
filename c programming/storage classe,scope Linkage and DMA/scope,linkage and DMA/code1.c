#include <stdio.h>
#include <stdio.h>
void fun(int a,int b);	//function prototype scop
int x =10;		//gloabl or file scope
void main (){
		
	printf("%d\n",x);
	int x = 20;		//local scope
	printf("%d\n",x);
	{
	printf("%d\n",x);
		int x = 30;	// block scope
				                                                                                                                                                  
		
	printf("%d\n",x);

	}

	printf("%d\n",x);


}
