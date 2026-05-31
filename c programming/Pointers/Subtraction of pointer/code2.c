#include <stdio.h>
void main (){
	int x=97;
	float f =20.5;
	char ch = 'A';

	/*int *ptr1 =&ch;
	char *ptr2 =&x;*/

	void *vptr1 = &x;		//no warning
	void *vptr2 = &ch;		//no warning

	printf("%p\n",vptr1);
	printf("%p\n",vptr2);

	//printf("%d\n",*vptr1);
	//printf("%c\n",*vptr2);



/*	int *ptr1 =&;
	printf("%d\n",*ptr1);
	printf("%c\n",*ptr2);
	printf("%d\n",*ptr1);*/

}
