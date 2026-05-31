#include <iostream>

void swap(int &x,int& y){
	
	int temp;
	temp = x;
	x = y;
	y = temp;


	std::cout<<y<<" value of x and y in swap  :"<<x<< " " <<y<<std::endl;

}

int main (){

	int x;
	int y;
	std::cout<<"enter value of x and y :"<<std::endl;
	std::cin>>x>>y;
	
	std::cout<<y<<" value of x and y before swap  :"<<x<<" "<<y<<std::endl;
	swap(x,y);

	std::cout<<y<<" value of x and y after swap  :"<<x<<"  "<<y<<std::endl;

}

