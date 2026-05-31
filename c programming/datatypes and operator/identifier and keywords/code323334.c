#include <stdio.h>
void main(){
          int	x=10,ans=0;
	ans =++x + ++x ;
	printf("%d  %d\n",x,ans);
	x=10,ans=0;
	ans = ++x + ++x + ++x ;
	printf("%d  %d\n",x,ans);
	 x=10,ans=0;
	ans =++x + ++x + ++x + ++x ;
	
	printf("%d  %d\n",x,ans);

}
