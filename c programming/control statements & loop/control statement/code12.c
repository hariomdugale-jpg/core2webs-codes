#include <stdio.h>
void main (){
	int x=12;
	int y=13;
	if(x<--y){
		printf("%d",y);

	}else if(++x>=y){
		printf("%d",x);

	}else{
		printf("%d",x);
	}


}
