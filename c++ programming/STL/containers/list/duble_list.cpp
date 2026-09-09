#include <iostream>

template <typename T>
class double_list{

	class Node{
		public :
		T data;
		Node* next;
		Node* prev;

		Node(){
		
			this->next = NULL;
			this->prev = NULL;
		}

		Node(T values,Node* prev , Node* next){


			this->data =values;
			this->prev = prev;
			this->next = next ;
		}
	};
	
	public :
	size_t size;
	Node* head;
	double_list(){
		
		this->head = NULL;
		this->size = 0;

	}

	double_list(size_t size,T data){
		
		
		if(size == 0){

			this->head = NULL;
			this->size = size;
		}else{
			this->head = NULL;
			Node * n = new Node(data,NULL,this->head);
			this->head  = n;
			for(size_t a = 0; a < size-1 ; a++){
			
			
				Node* n = new Node(data,NULL,this->head);
				head->prev = n;
				this -> head = n;			
			
			}

			this->size = size;
		}

	}

	double_list(const double_list& obj){
	
			this->head = NULL;
		if(obj.size == 0){
			
			this->size = 0;
		}else{
		
			this->size = obj.size;
			Node* i = obj.head;

			Node* n = new Node(i->data,this->head,NULL);
			
			this->head = n;
			Node* a = n;
		
				i = i->next;
			while(i != NULL){
				
				Node* n = new Node(i->data,a,NULL); 
				a->next = n;
				a = n;
				i = i->next;
			}
		}


	}

	double_list(double_list<T>&& obj ) noexcept{
		
		this->head = obj.head;
		this->size = obj.size;

		obj.head = NULL;
		obj.size = 0;

	}



	~double_list(){
		
		Node* i = this -> head;
		while(i != NULL){
			i = i->next;
			delete this->head;
			this->head = i;			
		}

	}
	
	/*		operator		*/

	double_list<T>& operator=(const double_list<T>& obj ){

		if(this->head == obj.head){
			return *this;
		}
		
			Node* d = this->head;
			
			while(d != NULL){
				d = d->next;
				delete this->head;
				this->head = d;
			}
		if(obj.size == 0){
			this->head = NULL;
			this->size = 0;
			return *this;
		}else{
			
			this->size = obj.size;

			Node* i = obj.head;
			Node *n = new Node(i->data,NULL,NULL);
			this->head = n;
			Node* a = n;
			i = i->next;
			while(i != NULL){
			
				Node* n = new Node(i->data,a,NULL);
				a -> next = n;
				a = n;
				i = i -> next ;
			}

			return *this;
		}
	}

	double_list<T>& operator=(double_list<T>&& obj) noexcept{

		if(obj.head == this->head){
			return *this;
		}

		Node* i = this->head;
		while(i != NULL ){

			i = i->next;
			delete this->head;
			this->head =  i;

		}

		this->head = obj.head;
		this->size = obj.size;

		obj.head = NULL;
		obj.size = 0;
		return *this;

	}

	size_t getsize(){
		
		return this->size;
	}
	
	void push_front(T value){
		
		if(this->head == NULL){
	
			Node* newNode = new Node(value,NULL,NULL);
			this->head = newNode ;
			this->size = 1;
		}else{

			Node* newNode = new Node(value,NULL,this->head);
			head->prev = newNode;
			this->head  = newNode ; 
			(this -> size) ++;
		}


	}

	void push_back(T value){

		if(this->head == NULL){

		
		Node* newNode = new Node(value,NULL,NULL);
		head  = newNode ;
		(this ->  size) ++;

		}else{

		Node * curr = this->head;
		while(curr->next != NULL ){

			curr = curr -> next;
		}

		Node* newNode = new Node(value,curr,NULL);
		curr -> next = newNode ;
		(this ->  size) ++;

		}
		

	}

	void pop_front(){

		if(this-> head == NULL ){
			std::cout << "size is already 0 "; 
			return ;

		}
		if(this->size == 1){
			Node* curr = this->head;
			delete curr;
			this->head = NULL;
			(this->size)--;
			return ;
		}

		Node* curr = this->head ;
		curr = curr->next ;
		delete this->head;
		this->head = curr;
		(this -> size) --;

	}

	void pop_back(){

		if(this -> head == NULL){
		
			std::cout << "size is already 0 "; 
			return ;
		}
		if(this->size == 1){

			Node* curr = this->head;
			delete curr;
			this->head = NULL;
			(this->size)--;
			return ;
		}

		Node* curr = this->head;
		Node* temp ;
		while(curr->next != NULL){
			temp = curr;
			curr = curr -> next;
		}

		delete curr;
		temp->next = NULL;

		(this->size) --;



	}

	void print(){
	
		Node* i = this->head;
		while(i != NULL){

			std::cout << i->data << " -> ";
			i = i->next;
		}
		std::cout<< "NUll" << std::endl;


	}
	
	class iterator{
		
		public:
		
		Node* ptr;

		iterator(){
			this->ptr = NULL;
		}

		iterator(Node * ptr){
			this->ptr = ptr ;
		}

		double_list<T>::iterator& operator++(){

			ptr = ptr->next;
			return *this;

		}

		T& operator*(){
				return ptr->data;
			
		}

		bool operator!=(const double_list<T>::iterator& itr){

			if(this->ptr == itr.ptr){

				return 0;
			}else{

				return 1;
			}

		}

		bool operator==(const double_list<T>::iterator& itr){

			if(this->ptr == itr.ptr){
				return 1;

			}else{
				return 0;
			}
		}

		double_list<T>::iterator& operator--(){

			ptr = ptr -> prev;
			return *this;

		}

	};

	double_list<T>::iterator begin(){

		return double_list<T>::iterator (this->head);
	}

	double_list<T>::iterator end(){

		return double_list<T>::iterator (NULL);
	}



	


};


int main(){
 double_list<int> d(3, 7);
    d.print();                     // expect: 7 7 7

    double_list<int> copy(d);      // copy constructor
    copy.print();                  // expect: 7 7 7

    d.head->data = 99;
    d.print();                     // expect: 99 7 7
    copy.print();                  // expect: 7 7 7  <- unaffected if deep copy worked

    double_list<int> o;      // default constructor -> head is NULL
    o.push_back(5);	
    o.print();                     // expect: 99 7 7
    

    double_list<int> a;
	a.push_back(1);
	a.push_back(2);
	a.push_back(3);

	for(int x : a){
    		std::cout << x << " ";
	}

	std::cout << std::endl;


	return 0;
}
