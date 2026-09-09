#include <iostream>


template <typename T>
class deque{

	public :
	T** map;
	T* Fptr;
	T* Lptr;
	size_t f_chunk_index ;
	size_t l_chunk_index ;
	size_t map_size;
	size_t map_capacity;
	size_t size;

	deque(){

		
		this -> size = 0;
		this -> map_size = 1;
		this -> map_capacity = 8;

		this -> map = new T*[8];
		T* chunk =  new T[8];
		map[map_capacity/2] = chunk;
		this-> Fptr = this -> map[map_capacity/2];
		this -> Lptr = this -> map[map_capacity/2];
		l_chunk_index = f_chunk_index = map_capacity/2;
	}

	deque(const deque<T>& obj){
		
		
		this->size = obj.size;
		this->f_chunk_index = obj.f_chunk_index;
		this->l_chunk_index = obj.l_chunk_index;
		this->map_size = obj.map_size;
		this->map_capacity = obj.map_capacity;

		map = new T*[map_capacity];
		size_t index = f_chunk_index;
		for(size_t i = 0; i < map_size ; i++){

			T* chunk = new T[8];
			map[index] = chunk;
			index++;
			
			
		}


		size_t curr = obj.f_chunk_index;
		size_t offset = obj.Fptr - obj.map[f_chunk_index];
		Fptr  = map[f_chunk_index] + offset;
		size_t index_of_Lptr = obj.Lptr - obj.map[l_chunk_index];
		Lptr = map[l_chunk_index] +  index_of_Lptr;
		for(size_t i = 0; i < size ; i++){

			this-> map[curr][offset] = obj.map[curr][offset];
			offset ++;
			if(offset == 8){

				offset = 0;
				curr ++;
			}

		}


		
	}

	deque(deque<T>&& obj){

		this->size = obj.size;
		this->f_chunk_index = obj.f_chunk_index;
		this->l_chunk_index = obj.l_chunk_index;
		this->map_size = obj.map_size;
		this->map_capacity = obj.map_capacity;
		this->Fptr = obj.Fptr;
		this->Lptr = obj.Lptr;
		this->map = obj.map;

		obj.map = NULL;
		obj.Lptr = NULL;
		obj.Fptr = NULL;
		obj.size = 0;
		obj.f_chunk_index = 0;
		obj.l_chunk_index = 0;
		obj.map_size = 0;
		obj.map_capacity = 0;

	}

	~deque(){

		size_t curr = f_chunk_index;
		size_t i = 0;
		while(i != map_size){

			delete[] map[curr];
			curr++;
			i ++;

		}

		delete[] map;

	}

	deque<T>& operator=(const deque<T>& obj){

		if(this == &obj){

			return *this;
		}else {

			
			size_t a = f_chunk_index;
			size_t i = 0;
			while(i != map_size){

				delete[] map[a];
				a++;
				i ++;

			}

			delete[] map;
		
			
			
		this->size = obj.size;
		this->f_chunk_index = obj.f_chunk_index;
		this->l_chunk_index = obj.l_chunk_index;
		this->map_size = obj.map_size;
		this->map_capacity = obj.map_capacity;

		map = new T*[map_capacity];
		size_t index = f_chunk_index;
		for(size_t i = 0; i < map_size ; i++){

			T* chunk = new T[8];
			map[index] = chunk;
			index++;
			
			
		}


		size_t curr = obj.f_chunk_index;
		size_t offset = obj.Fptr - obj.map[f_chunk_index];
		Fptr  = map[f_chunk_index] + offset;
		size_t index_of_Lptr = obj.Lptr - obj.map[l_chunk_index];
		Lptr = map[l_chunk_index] +  index_of_Lptr;
		for(size_t i = 0; i < size ; i++){

			this-> map[curr][offset] = obj.map[curr][offset];
			offset ++;
			if(offset == 8){

				offset = 0;
				curr ++;
			}

		}
		return *this;
		}



	}




	void push_front(T value){


		T* current_first_chunk_start = map[f_chunk_index];
		size_t offset_in_chunk = Fptr - current_first_chunk_start;

		if(this->size == 0){

			(this->size) ++;
			*map[f_chunk_index] = value;
			Lptr = Fptr = map[f_chunk_index];
			
		}else if(offset_in_chunk != 0){
			Fptr --;
			*(Fptr)  = value;
			size++;

		}else{

			if(f_chunk_index == 0){

				T** copy_map = new T*[map_size];
				for(size_t i =0;i < map_size ; i++){

					copy_map[i] = map[i];
				}

				delete[] map;

				this -> map_capacity *= 2; 
				map = new T*[map_capacity];

				for(size_t i = map_size  ; i < (map_size*2) ; i++){

					map[i] = copy_map[i - (map_size )];
				}

				f_chunk_index = map_size - 1 ;
				l_chunk_index = map_size*2 -1;


				T* chunk = new T[8];
				
				map[f_chunk_index] = chunk;
				map_size ++ ;

				delete[] copy_map;

				Fptr = chunk + 7;
				
				*Fptr = value;

				size++;

			}else{

				T* chunk = new T[8];
				map[f_chunk_index - 1] = chunk;
				f_chunk_index -- ;
				Fptr = chunk + 7;
				map_size ++ ;

				*Fptr = value ;
				size++;

			}



		}



	}

	void push_back(T value){

		T* current_last_chunk_start = map[l_chunk_index];
		size_t offset_in_chunk = Lptr - current_last_chunk_start;
		if(size == 0){

			(this->size) ++;
			*map[l_chunk_index] = value;
			Lptr = Fptr = map[l_chunk_index];
			
		}else if(offset_in_chunk != 7){

			Lptr = Lptr + 1 ;
			*(Lptr) = value;
			this->size ++;			

		}else{

			if(l_chunk_index == map_capacity -1 ){
				
				T** copy_map = new T*[map_capacity];
				for(size_t i =0;i < map_capacity ; i++){

					copy_map[i] = map[i];
				}

				delete[] map;

				this -> map_capacity *= 2; 
				map = new T*[map_capacity];

				for(size_t i = 0; i < map_capacity/2 ; i++){

					map[i] = copy_map[i];
				}

				T* chunk = new T[8];
				
				map[l_chunk_index + 1] = chunk;
				l_chunk_index ++; 
				map_size ++ ;

				delete[] copy_map;

				Lptr = chunk;
				*(Lptr) = value;
				size ++;
				


			}else{


				T* chunk = new T[8];
				map[l_chunk_index + 1] = chunk;
				l_chunk_index ++;
				Lptr = chunk;
				*(Lptr) = value;
				map_size ++ ;
				size ++ ;

			}

		}


	}
	void print(){
 	   size_t chunk = f_chunk_index;
 	   size_t offset = Fptr - map[f_chunk_index];
 	   for(size_t i = 0; i < size; i++){
 	       std::cout << map[chunk][offset] << " ";
 	       offset++;
 	       if(offset == 8){
 	           	offset = 0;
 	           	chunk++;
 	       	}	
    	}
    	std::cout << std::endl;
	}

	class iterator {
		
		public :
		T* ptr;
		size_t chunk_index;
		T** map;



		iterator(){

			this->ptr = NULL;
			this->chunk_index = 0;
			this->map = NULL;
		}

		iterator(T* ptr , size_t size ,T** map ){

			this -> ptr = ptr;
			this -> chunk_index = size;
			this->map = map;
		}

		deque<T>::iterator& operator++(){

			if(ptr - map[chunk_index] == 7 ){

				ptr = map[chunk_index+ 1 ];
				chunk_index ++;
				return *this;
			}else{

				ptr++;
				return *this;

			}


		}

		deque<T>::iterator& operator--(){

			if(ptr - map[chunk_index] == 0 ){

                      		ptr = map[chunk_index - 1] + 7;
				chunk_index --;
				return *this;

			}else{

				ptr--;
				return *this;

			}
		}

		bool operator!=(const deque<T>::iterator& itr){

			if(this->ptr == itr.ptr){

				return 0;
			}else{

				return 1;
			}

		}

		T& operator*(){

			return *ptr;

		}

		bool operator==(const deque<T>::iterator& itr){

			if(this->ptr == itr.ptr){

				return 1;
			}else{

				return 0;
			}
			
		}

	};

	deque<T>::iterator begin(){


		return deque<T>::iterator(this->Fptr,this->f_chunk_index,this->map);
	}

	deque<T>::iterator end(){

		return deque<T>::iterator(this->Lptr+1,this->l_chunk_index,this->map);

	}
	


};









int main(){
 	

	deque<int> d;
for(int i = 1; i <= 12; i++) d.push_back(i);

for(auto it = d.begin(); it != d.end(); ++it){
    std::cout << *it << " ";
}
std::cout << std::endl;
	
    
	return 0;

}
