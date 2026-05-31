 #include <stdio.h>
#include <string.h>

struct player{

	int jerno;
	char playername[20];

};

void main(){

	struct player obj1 = {10,"virat"};
	struct player obj2 = {10,"virat"};

	printf("%d\n",strcmp(obj1.playername,obj2.playername));
	char s1[] = "Virat",s2[] = "virat";
	printf("%d\n",strcmp("Virat","virat"));
	printf("%d\n",strcmp("virat","Virat"));
	printf("%d\n",strcmp(s1,s2));

	if((obj1.jerno==obj2.jerno) &&(strcmp(obj1.playername ,obj2.playername))){

		printf("struct are equal \n");
	}else{

		printf("struct are not equal \n");
	}
}
