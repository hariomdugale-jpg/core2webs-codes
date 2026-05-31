#include <stdio.h>
void main (){
	int x=97;
	float f =20.5;
	char ch = 'A';

	int *ptr1 =&ch;
	char *ptr2 =&x;
//	int *ptr1 =&;
	printf("%d\n",*ptr1);
	printf("%c\n",*ptr2);
	//printf("%d\n",*ptr1);

}
