#include <stdio.h>
void main (){

	char *str1 = "kanha";
	char *str2 = "kanha";

	char str3[] = {'r','a','m','\0'};
	char str4[] = {'r','a','m','\0'};

	
	printf("%s\n",str1);
	printf("%s\n",str2);
	
	*(str2 + 0 )='R';	

	printf("%s\n",str1);
	printf("%s\n",str2); 
	

}
