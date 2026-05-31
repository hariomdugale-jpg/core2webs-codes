#include <stdio.h>

void main(){

	char str1[20];
	char str2[1024];

	puts("Enter your name : ");

	fgets(str2,12,stdin);
	puts(str2);

	printf("%d\n",(*stdin)._file);
	printf("%d\n",(*stdout)._file);
	printf("%d\n",(*stderr)._file);



}
