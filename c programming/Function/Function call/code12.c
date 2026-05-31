#include <stdio.h>

int add(int x,int y){

	return x+y;
}

int sub(int x,int y){

	return x-y;
}
int mult(int x,int y){

	return x*y;
}
int div(int x,int y){

	return x/y;
}
void main(){
	int x=10;
	int y=5;
	int (*ptr[4])(int,int)={&add,&sub,&mult,&div};

	for(int i=0;i<4;i++){

		printf("%d\n",(ptr[i](x,y)));
	}
	

}
