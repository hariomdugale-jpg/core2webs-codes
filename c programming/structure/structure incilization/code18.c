 #include <stdio.h>

struct player{

	int jerno;
	char playername[20];

};

void main(){

	struct player obj1 = {10,"virat"};
	struct player obj2 = {10 ,"virat"};

	if((obj1.jerno==obj2.jerno) &&(obj1.playername == obj2.playername)){

		printf("struct are equal \n");
	}else{

		printf("struct are not equal \n");
	}
}
