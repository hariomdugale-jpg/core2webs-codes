#include <stdio.h>
void main(){

	char name[20];
	char ch;
	int index=0;
	ch = getchar();
	while(ch!='\n'){
		
		name[index] = ch;
		index++;
		ch=getchar();


	}
	name[index]='\0';
	printf("%s",name);

}
