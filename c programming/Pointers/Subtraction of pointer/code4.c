#include <stdio.h>
void main (){
	int x=97;
	int y=10;
	char ch = 'A';

	void *vptr1 = &x;		//no warning
	void *vptr2 = &ch;		//no warning
	void *vptr3 = &y;		//no warning

	printf("%p\n",vptr1);
	printf("%p\n",vptr2);
	printf("%p\n",vptr3);

	
	printf("%d\n",*(int *)vptr1);
	printf("%c\n",*(char *)vptr2);
	printf("%d\n",*(int*)vptr3);

}
