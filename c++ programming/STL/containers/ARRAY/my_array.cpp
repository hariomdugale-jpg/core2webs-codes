#include <iostream>
#include <initializer_list>

template <typename T , size_t N>
class array{
	
	T arr[N];
	public :

	array(std::initializer_list<T> list){
		
		int i =0;
		
		if(list.size() > N){
			
			throw std::out_of_range("inavalide size");

		}

		for(T val : list){
			this->arr[i] = val;
			i++;
		}

	}

	size_t size()const{

		return N;
	}

		

		
	
	const T& operator[](size_t i) const {
			
		return this->arr[i];
	}
	
	T& operator[](size_t i){
			
		return this->arr[i];
	}



	class iterator{
		public :
		T* ptr;

		iterator(){
			this->ptr = NULL;
		}

		iterator( T* ptr){
			this->ptr = ptr;
		}

		T& operator*(){
			return *(this->ptr);
		}

		array<T,N>::iterator& operator++(){

			ptr ++;
			return *this;
		}

		int operator!=(const array<T,N>::iterator& obj){
			
			if(this->ptr == obj.ptr){
				return 0;
			}

			return 1;

		}

		
	};

	array<T,N>::iterator begin()  {
		
		array<T,N>::iterator obj;
		obj.ptr = arr;
		
		return obj;

	} 

	array<T,N>::iterator end()  {

		array<T,N>::iterator obj;
		obj.ptr = arr + (N);
		return obj;
	}

	class constant_iterator{
		
		public :

		T* ptr;

		constant_iterator(){
			this->ptr = NULL;
		}

		constant_iterator(T* ptr){
			this->ptr = ptr;
		}

		const T& operator*() const {
			return *(this->ptr);
		}

		array<T,N>::constant_iterator& operator++(){

			ptr ++;
			return *this;
		}

		int operator!=(const array<T,N>::constant_iterator& obj){
			
			if(this->ptr == obj.ptr){
				return 0;
			}

			return 1;

		}

		

	};

	array<T,N>::constant_iterator cbegin() const {
		
		array<T,N>::constant_iterator obj;
		obj.ptr = arr;
		return obj;

	}

	array<T,N>::constant_iterator cend() const {

		array<T,N>::constant_iterator obj;
		obj.ptr = arr + N ;
		return obj;
		
	}

	void fill(T i){
		for(int a = 0;a < N ;a++){
			this -> arr[a] = i; 

		}
	}

	T& at(size_t i){
		
		if(i >= N){
			throw std::out_of_range("invalide input");
		}

		return arr[i];


	}





};

int main(){
	array<int,1> arr = {10,20,30,50,60,40};
	return 0;

}
