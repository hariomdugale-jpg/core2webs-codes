#include <iostream>

template <typename T>
class my_vector {
	
	public :
	std::size_t size;
	std::size_t capacity = 1;
	T* arr = NULL;
	public : 
		/* no argument constructor */

		my_vector(){
			this->arr = new T[capacity];
		}
		
		/* parametirize constructor */

		my_vector(int size,int x){
				
			this->arr = new T[size];
			for(int i = 0;i < size ;i++){

				arr[i] = x; 
			}
		}

		/*my_vector(T* ptr1,T* ptr2 ){

			

		}*/

		my_vector(my_vector<T> &obj){

			size_t size = sizeof(obj.arr);
			this->arr  = new T[size];
			
			for(int i = 0; i < size ; ++i ){

				arr[i] = obj.arr[i];
			}

		}
		
		T& operator=(my_vector<int>& obj){
		


	
		}

};

int main(){

	my_vector<int> obj;

	my_vector<int> obj1(4,100);

//	my_vector<int> obj3(obj1.begin(),obj2.end());

	my_vector<int> obj4(obj);

	my_vector<int> obj5(3,10);
	
	obj5 = obj1 ;

	obj1  = my_vector<int>();

	std::cout << "size of obj5 :  " << sizeof(obj5.arr) << std::endl;
	std::cout << "size of obj1 :  " << sizeof(obj1.arr) << std::endl;






}
