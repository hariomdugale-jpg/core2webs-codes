#include <stdio.h>
#include <string.h>

2z

void main (){

	char str1[] = "kanha";
	char str2[20];

	printf("%s\n",str1);
	printf("%s\n",str2);
	
	mystrcpy(str2,str1);

	printf("%s\n",str1);
	printf("%s\n",str2);
}	
