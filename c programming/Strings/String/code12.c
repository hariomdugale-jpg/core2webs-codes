#include <stdio.h>
void main (){

	char name[] = {'S','h','a','s','h','i','\0'};
	printf("%s\n",name);		//shashi
	printf("%ld\n",sizeof(name));	//7
	printf("%p\n",&name);

	char name2[] = "Shashi";
	printf("%s\n",name2);
	printf("%ld\n",sizeof(name2));		//7
	printf("%p\n",&name2);
}
