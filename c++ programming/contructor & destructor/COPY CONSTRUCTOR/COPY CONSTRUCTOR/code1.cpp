#include <iostream>

class Demo {

	int x = 10;

	public :

		Demo () {

			std::cout << "no argument constructor" << std::endl;
		}

		Demo (int x) {
			this -> x = x;
			std::cout << "paramerized constructor" << std::endl;
		}

		Demo (const Demo & obj){
			
			this->x = obj.x;
			std::cout << "copy constructor " << std::endl;

		}

		void changedata(int x){

			this -> x = x;
		}

		void disp(){
			
			std::cout << x << std::endl;
	
		}
};

int main (){

	Demo obj1;
	obj1.disp();			//10
	obj1.changedata(50);
	obj1.disp();			//50

	Demo obj2(20);
	obj2.disp();			//20

	Demo obj3(obj1);
	obj3.disp();			//50

	Demo obj4 = obj2;
	obj4.disp();			//20

	return 0;


}
