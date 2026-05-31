#include <stdio.h>
#include <string.h>
struct Company {
	
	char cmpName[20];
	char cmpLoc[20];
	int emcount;	

};

void main (){
	
	const struct Company c1= {"hariom  ", "buldhana",2500};
	printf("company name : %s\n ",c1.cmpName);
	printf("company name : %s\n ",c1.cmpLoc);
	
	strcpy(c1.cmpName,"ram");		//name get change because we use pointer 
	
	printf("company name : %s\n ",c1.cmpName);
	
	c1.emcount = 25001;

}

