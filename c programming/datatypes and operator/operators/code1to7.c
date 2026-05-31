#include <stdio.h>
void main(){
	//code 2
	int x=27,ans =0;
	ans =++x + ++x;
	printf("x=%d , ans=%d",x,ans);
	
	//code 3
	 x=20,ans =0;
	ans =x++ + x++;

	//code 4
	printf("x=%d , ans=%d",x,ans);
	 x=31,ans =0;
	ans =x++ + x++;

	//code 5
	 x=25,ans =0;
	ans =++x + x++;
	printf("x=%d , ans=%d",x,ans);
	
	//code 6
	 x=19,ans =0;
	
	ans =++x + x++;
	printf("x=%d , ans=%d",x,ans);

	//code 7
	 x=22,ans =0;
	ans =++x + ++x + ++x;
	printf("x=%d , ans=%d",x,ans);
	
	//code 8
	 x=25,ans =0;
	ans =x++ + x++ + x++ ;
	printf("x=%d , ans=%d",x,ans);
}


