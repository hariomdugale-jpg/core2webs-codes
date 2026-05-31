#include <stdio.h>
void mystrcpy(char dest[], char src[]){
	int i =0;
	while(src[i] != '\0'){
		
		dest[i]=src[i];
		i++;

	}

	dest[i] = '\0';

	printf("%s\n",src);
	printf("%s\n",dest);

}


void main (){
	char str[]="kanha";
	char str1[20];

	mystrcpy(str1,str);
	
	




}
