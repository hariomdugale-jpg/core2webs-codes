#include <stdio.h>
void main(){
	extern int x;  //declaration 
	int jerNo;     //defination
        int age=26;    //defination
	printf("%d\n",jerNo);  //GV or 0
	printf("%d\n",age);    //25
	printf("%d\n",x);      //error

}
