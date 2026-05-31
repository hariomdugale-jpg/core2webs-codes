#include <stdio.h>

struct Company {
	
	char cmpName[20];
	char cmpLoc[20];
	

};

void main (){
	
	const struct Company c1= {"hariom  ", "buldhana"};
	printf("company name : %s\n ",c1.cmpName);
	printf("company name : %s\n ",c1.cmpLoc);

}
