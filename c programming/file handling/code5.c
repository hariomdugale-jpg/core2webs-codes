// cp cammand code
// copy one file to another 
#include <stdio.h>

void main (){

	FILE *fp = fopen("xyz.txt","r");
	FILE *fp1 = fopen("abc.txt","w");

	char ch;

	while((ch = fgetc(fp))!= EOF){

		fputc(ch,fp1);
	}

}
