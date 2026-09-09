#include <iostream>
#include <string>

class BMW{

	public :
		int year = 1909;
		std::string country = "GERMANY";
		BMW(){
			std::cout << "the unlimited driving machine" << std::endl;
		}

		void dispBMW(){
		
			std::cout << "foundation year : " << year << std::endl;
			std::cout << "foundation country : " << country << std::endl;

		}

};

class series7 :  public BMW{

		std::string modelName = "740d" ;

	public :
		series7(){
			
			std::cout << "Luxurious Drive" <<std::endl;
		}

		void dispseries(){

			std::cout << "model name  : " << modelName << std::endl;
		}
};

int main(){

	series7 obj;
	obj.dispBMW();
	obj.dispseries();

	return 0;
}
