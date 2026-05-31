#include <stdio.h>
void main (){
	int x = 30;
	int *ptr = &x;
	
	printf("%d\n",x);
	printf("%d\n",*ptr);		
	
	*ptr =(5,50),78;

	printf("%d\n",x);
	printf("%d\n",*ptr);		

}
