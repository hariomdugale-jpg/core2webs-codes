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

	char name3[] = "kanha";
	printf("%s\n",name3);
	printf("%ld\n",sizeof(name3));		//7
	printf("%p\n",&name3);		//7
	
	char name1[] = {'k','a','n','h','a','\0'};
	printf("%s\n",name1);		//shashi
	printf("%ld\n",sizeof(name1));	//7
	printf("%p\n",&name1);
}

