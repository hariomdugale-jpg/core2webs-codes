#include <iostream>


template <typename T>
class my_list{
	
	size_t size;
	size_t capacity;
	T* list;
	
	public :

	/* constructor */

	my_list(){
		this->capacity = 0;
		this->size = 0;
		this-> list = new T[capacity];
	}

	my_list(size_t size,T value){
		
		this -> capacity = size;
		this -> list = new T[size];
		for(size_t i = 0; i < size ; i++){
			this -> list[i] = value ;

		}
		this -> size = size;

	}

	my_list(const my_list<T>& obj){

		this->size = obj.size;
		this->capacity = obj.capacity;
		this -> list = new T[capacity];
		for(size_t i = 0; i < size ; i++){
			
			this->list[i] = obj.list[i];
		}


	}

	/* 		move constructor		 */

	my_list(my_list<T> && obj){			//when call to the destructor goes of obj:wq

		
		this->capacity = obj.capacity;
		this -> list  = obj.list;
		this->size = obj.size;

		obj.size = 0;
		obj.list = NULL;
		obj.capacity=0;

	}
	
	/*		destructor		*/

	~my_list(){
		
		delete[] this->list;

	}

	/*		operator		*/



	my_list<T>& operator=(const my_list<T> &obj){
		
		if(this->capacity < obj.capacity){
			
			delete[] this->list;
			this->list = new T[obj.capacity];
			this -> capacity = obj.capacity;
			for(size_t i = 0 ; i < obj.size ; i++){
				this -> list[i] = obj.list[i];
			}
			this -> size = obj.size;
			

			return *this;
			
		}

		
		for(size_t i = 0; i < obj.size ; i++){
			
			this->list[i] = obj.list[i];
		}
		this->size = obj.size;
		return *this;
		
	}



	/* 		move operaor		*/

	my_list<T>& operator=(my_list<T>&& obj){

		if(this == &obj ){
			
			return *this;

		}

		delete[] this->list;
		this->list = obj.list;
		this->size = obj.size;
		this->capacity = obj.capacity;

		obj.list = nullptr;
		obj.size = 0;
		obj.capacity = 0;

		return *this ;


	}

	/*		operator[] 			*/

			
	T& operator[](size_t index){

			return this->list[index];
	}



	/*		member function 		*/

	T& at(size_t index){
		
		if(size <= index){
			throw std::out_of_range("trying to access index gretare than size \n");

		}

		return this->list[index];


	}

	void push_back(T value){
		
		if(this->size == this->capacity){
			size_t new_capacity = (capacity == 0) ? 1: capacity*2;
			if(capacity != 0){
				
				T* arr = new T[new_capacity];
				for(size_t i = 0; i < this->size ; i++){
					
					arr[i] = this->list[i];
				}
				delete[] this->list;

				this->list = arr;
				arr = NULL;
				this->capacity = new_capacity;
				this->list[size] = value;
				this->size ++;

				return;

			}

			delete[] this->list ;
			this->list = new T[new_capacity];
			this->capacity = new_capacity;
			this->list[size] = value;
			this->size++;
			return ;

		}

		this->list[size] = value ;
		this->size++;
		

		return ;

	}


	/*		iterator 		*/

	class iterator {
		
		T* ptr;

		iterator(){
			this->ptr = NULL;
		}

		iterator(T& ptr1){
			this->ptr = ptr1;
		}
		/*		iteartor operator 		*/
		T& operator*(){
			
			return *(this->ptr);
		}

		my_list<T>::iterator& operator++(){
			
			this->ptr++;

			return *this;

		}

		int operator!=(const my_vector<T>::iterator itr){

			if(this->ptr == itr.ptr){
				return 0;
			}
			return 1;

		}


	
	};





















};

int main(){
	my_list<int> obj;
	obj.push_back(2);
	return 0;
}
