#include <iostream>
#include "Linked_list.hpp"

template <typename T , typename Container = Linked_list<T>>
class stack{

	int top;
	Container obj;

	public :

	stack(){
		top = -1;
	}

	stack(const Container& obj){

		this->obj = obj;
		this->top = (int)(this->obj).size - 1;
	}


	void push(T value){

		obj.push_front(value);
		top++;
	}

	void pop(){

		obj.pop_front();
		top--;
	
	}

	bool empty(){

		if(top == -1){

			return 1;
		
		}else{

			return 0;
		}

	}

	T& Top(){

		typename Container::Iterator itr = obj.begin();

		return *itr;
		

	
	}

	size_t size(){

		return (this->obj).size;
		
	}












};


int main(){

	Linked_list<int> a;
    a.push_back(1);
    a.push_back(2);
    a.push_back(3);

    for(auto it = a.begin(); it != a.end(); it++){
        std::cout << *it << " ";
    }
    std::cout << "\n";

    return 0;
	return 0;



}
