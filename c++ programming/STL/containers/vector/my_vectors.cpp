#include <iostream>
#include <initializer_list>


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
			this->size = 0;
		}

		/* destructor */

		~my_vector(){

			delete[] this->arr;
		}
		
		/* parametirize constructor */

		my_vector(int size,T x){

			this -> size = size;
			this->capacity = size;
			this->arr = new T[size];
			for(int i = 0;i < size ;i++){

				arr[i] = x; 
			}
		}

		/*		copy constructor 	*/

		my_vector( const my_vector<T> &obj){
			
			this->capacity = obj.capacity;
			this->size  = obj.size;

			this->arr  = new T[size];
			
			for(int i = 0; i < size ; ++i ){

				this->arr[i] = obj.arr[i];
			}

		}

		/*		initizer list 		*/

		my_vector(std::initializer_list<T> list){

			this -> size = list.size();
			if(size == 0){
				this->capacity = 1;
			}else {
				this -> capacity = this -> size;
			}
			this-> arr = new T[capacity];
			int i = 0;
			for(T val : list){

				this -> arr[i] =  val;
				i++;

			}


		}




		/*		Copy assignment operator (operator=)	  */
		
		my_vector<T> & operator=(const my_vector<T>& obj2){
			
			
			if(this == &obj2){
			
				return *this;
			}
			
			if(this->size < obj2.size ){

			this -> capacity = obj2.capacity;
			this -> size  = obj2.size;
				delete[] this->arr ;
				this->arr = new T[capacity];
				 for(int i = 0; i < obj2.size ; ++i){

                                this -> arr[i] = obj2.arr[i];
                        	}

                        	return *this;

			}else{
			this -> size  = obj2.size;
	
				for(int i = 0; i < obj2.size ; ++i){
				
					this -> arr[i] = obj2.arr[i];
				}
				return *this;
			}
			
		}

		/*  		Move constructor		*/

		my_vector(my_vector<T> && obj ){
				
				this->size = obj.size ;
				this->capacity = obj.capacity;
				this->arr = obj.arr;
				
				obj.arr = NULL;
				obj.size = 0;
				obj.capacity = 0;				
		}

		/*		the move assignment		*/

		my_vector<T> & operator=(my_vector<T> && obj){
			
		
	
			
			if(this == &obj){
			
				return *this;
			}
			
			delete[] this-> arr;
				this->size = obj.size ;
				this->capacity = obj.capacity;
				this->arr = obj.arr;
				
				obj.arr = NULL;
				obj.size = 0;
				obj.capacity = 0;				

				return *this;

		}


		/* 		operator[] 	*/

		T& operator[](size_t i){

				return arr[i]; 

		}
		
		/* 	const operator[]		*/

		/*
		 
		   const T& operator[](size_t i)const{

				return arr[i];
				}


		*/

		/* 		size() & capacity() member funtion 		*/

		size_t size() const {


			return this->size;
		}

		size_t capacity() const {

			return this->capacity;
		}

		/* 		push_back()  		*/

		void push_back(T data){

			if(this->size < this->capacity){
				
				this->arr[size] = data;
				this->size ++;
			}else{
				T* arr = new T[this -> size] ;

				for(int i = 0;i < size ;i++){
				
					arr[i] = this->arr[i];
				}
				
				delete[] this->arr;
				 this->arr =  new T[capacity*2];
				this->capacity *= 2;

				for(int i = 0;i < size ;i++){
				
					this->arr[i] = arr[i];
				}

				this->arr[size] = data;

				this->size ++;

				delete[] arr;
			}

		}

		/*		pop_back()	*/

		void pop_back(){

			if(this->size == 0){
			
			}else{
				
				this->size --;

			}
  
		}

		/*		clear()			*/

		void clear(){

			this -> size = 0;

		}

		/* 		iterator 		*/

		class iterator {

			 T* ptr ; ;

			 /*		iterator constructor		*/
		         iterator(){

				ptr = NULL:
			 }

			 iterator(T* ptr1){

				this->ptr = ptr1;
			 }
			

			 T& operator*(){
				return *ptr;
			 }

			 iterator & operator++(){
			
				 ptr++;
				return *this;
			 }

			 int operator!=(my_vector::iterator itr){
				if(this->ptr == itr.ptr){
					return 0;

				}
				return 1;
				
			 }



		};

		my_vector<T>::iterator begin() const {
			my_vector<T>::iterator itr;
			itr.ptr = this->arr;
			return itr;

		}

		my_vector<T>::iterator end() const {

			my_vector<T>::iterator itr ;
			itr.ptr = (this->arr + size );
			return itr;

		}

		/*		 constant iterator 		*/

		class constant_iterator{
			public :
			T* ptr ;

			constant_iterator(){
				
				this->ptr = NULL;
			}
			
			constant_iterator(T* ptr1){
				
				this->ptr = ptr1;
			}

			const T& operator*()const{

				return *(this->ptr);
			}

			constant_iterator& operator++() {
				this->ptr ++;

				return *this;
			}

			int operator!=(const my_vector<T>::constant_iterator& itr){

				if(itr.ptr == this->ptr){
					return 0;
				}

				return  1;

			}
		
		};

		constant_iterator cbegin() const {
		
			my_vector<T>::constant_iterator itr(arr);
						

			return itr;

		}

		constant_iterator cend()const {
	
			my_vector<T>::constant_iterator itr(arr  + size);
			return itr ;
		}

		class	reverse_iterator{
			public :

			T* ptr ;

			reverse_iterator(){

				this->ptr = NULL;
			}

			reverse_iterator(T* ptr){
				this -> ptr = ptr;
			}

			T& operator*(){

				return *(this->ptr);	
			}

			reverse_iterator& operator++(){

				ptr--;
				return (*this);
			}

			int operator!=(const my_vector<T>::reverse_iterator &itr){

				if(itr.ptr ==this->ptr){
					return 0;
				}
				return 1;
			}
		};

		my_vector<T>::reverse_iterator rbegin(){
			my_vector<T>::reverse_iterator itr;
			itr.ptr = this->arr + (size-1);
			return itr;
		}
		
		my_vector<T>::reverse_iterator rend(){
			my_vector<T>::reverse_iterator itr;
			itr.ptr = this->arr - 1 ;
			return itr;
		}

		
		
		


		


		

		void reserve(size_t i){
			

			if(i <= capacity){
				return ;

			}

			this->capacity = i ;
			T* arr = new T[size];

			for(int a = 0 ; a < size ;a++){

				arr[a] = this->arr[a];			
			}

			delete[] this->arr;

			this-> arr = new T[i];

			for(int a = 0; a< size; a++){

				this->arr[a] = arr[a];
			}

			delete[] arr;

			
			return ;

		}

		/* 		insert(pos, value)		*/

		void insert(size_t pos,T value){

			if(size == capacity){

				

				T* arr = new T[size];

                        	for(int a = 0 ; a < size ;a++){

                                	arr[a] = this->arr[a];
                        	}

                        	delete[] this->arr;

                        	this-> arr = new T[capacity * 2];

				capacity *= 2;

                        	for(int a = 0 ; a < size ;a++){

                                	this->arr[a] = arr[a];
                        	}

				delete[] arr;

				if(size == 0){

					this->arr[pos] = value ;
					size++;
					return ;
				}
				for(int i = size-1 ; i >= pos  ; i--){
					this -> arr[i + 1] = this -> arr[i];
		
				}

				this->arr[pos] = value ;
				size++;
				return ;

			}

			if(size == 0){
				this->arr[pos] = value ;
				size++;
				return ;
			}
			for(int i = size-1 ; i >= pos  ; i--){
				this -> arr[i + 1] = this -> arr[i];
		
			}

			size++;
			this->arr[pos] = value ;			
		}

		void erase(int pos){

			if(size == 0 ){

				return;
			}

			for(int i = pos; i < size-1 ;i++){

				this->arr[i] = this->arr[i +1];
			}
			size--;
			return ;


		} 


};

int main(){
	my_vector<int> obj;



	my_vector<int>::iterator itr;

	for(itr = obj.begin(); itr != obj.end() ; itr++ ){
		std::cout << *(itr) << std::endl;

	}
	return 0 ;

}