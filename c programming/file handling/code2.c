#include <stdio.h>

struct player{

	int JerNo;
	char player[20];

};

void main(){
		
	struct player pobj1 = {18,"virat"};
	struct player pobj2 = {7,"Dhoni"};
	struct player pobj3 = {45,"rohit"};

	struct player *arr[] = {&pobj1,&pobj2,&pobj3};

	for (int i =0; i < 3 ; i++){

		printf("%d ",(*arr[i]).JerNo);
		printf("%s\n ",arr[i]->player);
	}


}
