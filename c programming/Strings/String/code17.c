#include <stdio.h>
void main(){

	char name[20];
	char ch;
	int index=0;
	while((ch=getchar())!='a'){
		
		name[index] = ch;
		index++;



	}
	name[index]='\0';
	printf("%s",name);

}
