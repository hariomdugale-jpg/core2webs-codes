#include <stdio.h>
//fegts return pointer and EOF return -1 which is integer
//thus we have to compare with NULL 
void main (){
	
	
	FILE *fp = fopen("xyz.txt","r");
	FILE *fp1 = fopen("hariom.txt","w");

	char buff[1024];

	while(fgets(buff,sizeof(buff),fp) != NULL){
		
		fputs(buff,fp1);

	}



}
