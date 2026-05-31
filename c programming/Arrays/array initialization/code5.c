#include <stdio.h>
void main (){
	int arr[4]={10,20,30,40,50};
	printf("%d\n",arr[0]);   //10
	printf("%d\n",arr[1]);	//20

	printf("%d\n",arr[2]);	//30
	printf("%d\n",arr[3]);	//40
				//we get warning
	printf("%d\n",arr[4]);			//garbage value
	printf("%d\n",arr[58723525]);			//garbage value

}
