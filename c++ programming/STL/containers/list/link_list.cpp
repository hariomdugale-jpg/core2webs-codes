#include <iostream>
//#include<stdio.h>
template <typename T>
class Linked_list{

	class Node{
		
		public :

		T data;
		Node* next;

		public :

		Node(){
			this -> next = NULL;
		}

		Node(T data, Node* next){
			
			this->data = data;
			this->next = next;

			 
		}
		
	};

	Node* head;
	size_t size;

	public :

	Linked_list(){
		
		this->head = NULL;
		this->size = 0;
		

	}

	Linked_list(size_t size, T data){
    		
		this->size = size;
    		this->head = nullptr;

    		for(size_t i = 0; i < size; i++){

        		Node* n = new Node(data, this->head);
        		this->head = n;
    		}
	}	
	
	Linked_list(const Linked_list<T> & obj){
		
		this->head = 	NULL;
		Node *w = obj.head;
		this->size = 0;
		
		for(size_t i = 0 ; i < obj.size ; i++ ){
			
			this->push_back(w->data);
			w = w->next;

		}
	}

	Linked_list(Linked_list<T> && obj){

		this->size = obj.size;
		this->head = obj.head;

		obj.head = NULL;
		obj.size = 0;


	}

	


	~Linked_list(){
		
		Node* i = this->head ;
		while( i != NULL){

			Node * temp = i->next ;
			delete i ;
			i = temp ;
		}
	}


	
	/*		operators		*/
		
	/*Linked_list& operator=(const Linked_list& obj){

		if(this == &obj &&  ){
			return *this;
		}
		
		if(this->size == obj.size){
			Node* o = this->head;
			Node* c = obj.head;

			while(c -> next != NULL){
				
				o ->data = c->data;
				o = o -> next;
				c = c -> next;

			}

		}else if(this->size < obj.size){
		
			Node* o = this->head;
			Node* c = obj.head;

			while(c -> next != NULL){
				
				o ->data = c->data;
				o = o -> next;
				c = c -> next;

			}




		}



	}
	*/

	Linked_list<T>& operator=(const Linked_list<T> & obj){
		
		if(this == &obj){

			return *this;
						
		}

		Node* o = this-> head;
		Node* temp;
		while(o != NULL){

			temp = o ->next;
			delete o;
			o = temp;
		}

		this->head = NULL;

		Node* copy = obj.head;

		while(copy != NULL){
			
			this->push_back(copy->data);
			copy = copy -> next;

		}

		this->size = obj.size;
		return *this;

	}

	Linked_list<T>& operator=(Linked_list<T> && obj){

		if(this == &obj){
			return *this;
		}

		Node* cur = this->head;
		Node* temp;

		while(cur != NULL){
			
			temp = cur->next;
			delete cur;
			cur = temp;
		}

		this->head  = obj.head;
		this->size = obj.size;

		obj.head = NULL;
		obj.size = 0 ;

		return *this ;

	}

	/*		member function		*/

	void push_front(T value){
		
		  Node *n = new Node(value,this->head);
		  this->head = n;
		  size++;


	}



	void pop_front(){
		
		if(this->head == NULL){
			return ;
		}

		Node* temp = this -> head;
		this->head = temp->next;
		delete temp;

		this->size --;
		return ;
		
	}


	int empty(){
		
		if(size == 0){
			return 1;
		
		}

		return 0;

	}

	size_t getsize(){

		return this->size;
	}

	

	void push_back(T value){
		
		if(head == NULL){

			Node *n = new Node(value,NULL);
			this->head = n;
			size ++;
			return ;
		}
		Node *cur = this->head;
		while(cur->next != NULL){
			
			cur = cur->next;
		}

		Node *n = new Node(value,NULL);
		cur -> next = n;
		size++;

		

	}

	class Iterator{
		
		public:

		Node* ptr;
		
		Iterator(Node* ptr){
			this->ptr = ptr;
		}

		Iterator(){

			this->ptr = NULL;

		}

		T& operator*(){

			return ptr->data;
		}

		Linked_list<T>::Iterator operator++(int){

			Node* itr  = ptr;
			ptr = itr->next;
			return *this;

		}

		int operator!=(const Linked_list<T>::Iterator& itr){

			if(this->ptr == itr.ptr){
				return 0;
			}

			return 1;

		}
		


	};

	Linked_list<T>::Iterator begin(){
		
		Linked_list<T>::Iterator itr ;
		itr.ptr = this->head;

		return itr;
	}

	Linked_list<T>::Iterator end(){

		Linked_list<T>::Iterator itr;
		itr.ptr = NULL;

		return itr;

	}

	void pop_back(){
		
		if(this->head == NULL ){
			return ;
		}

		Node* i = this->head;
		Node* temp ;
		while( i ->next != NULL ){
			
			temp = i;
			i = i -> next;
		}

		delete i;

		temp->next = NULL;



	}

	class constant_iterator{
	
		public :
		Node* ptr ;

		constant_iterator(){

			this->ptr = NULL;
		}

		constant_iterator(Node* ptr){
			this -> ptr = ptr;

		}

		const T& operator* ()const{

			return ptr->data;
		}

		 Linked_list<T>::constant_iterator& operator++(){
			
			ptr = ptr -> next;

			return *this;

		}

		int operator!=(const Linked_list<T>::constant_iterator& itr ){

			if(this->ptr == itr.ptr){
				return 0;
			}

			return 1;


		}
	};

	const Linked_list<T>::constant_iterator begin()const{

		Linked_list<T>::constant_iterator itr;
		itr.ptr = this->head;

		return itr;
	}

	const Linked_list<T>::constant_iterator end()const {

		Linked_list<T>::constant_iterator itr;
		itr.ptr = NULL;

		return itr;

	}



};

int main() {

	Linked_list<int> obj;
	obj.push_front(10);
	obj.push_back(20);

	for(Linked_list<int>::Iterator itr = obj.begin() ; itr != obj.end() ; itr++){

		std::cout << *itr << std::endl;

	}

}
