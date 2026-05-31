#include <stdio.h>
void main(){
	char *name = "shashi";
	printf("%ld\n",sizeof(name));	//pointer size
					//
	printf("%ld\n",sizeof(*name));

	printf("%s\n",name);

}
