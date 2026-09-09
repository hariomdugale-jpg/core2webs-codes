

#include <iostream>
#include <exception>
#include <string>

template <typename K , typename V>
class BST{


	class Node{
		public :

		Node* left;
		Node* right;
		K key;
		V value;
		Node* parent;

		Node(){

			this->left = NULL;
			this->right = NULL;
			this->parent  = NULL;
		}

		Node(Node* parent,Node* left, Node* right,K key,V value){

			this->parent = parent;
			this->left = left;
			this->right = right;
			this->key = key ;
			this->value = value;
			this->parent = parent;
		}
	};

	public:
	size_t size;
	Node* root;

	/* constructor */

	BST(){

		this->root = NULL;
		this->size = 0;
	}


	/*copy constructor*/

	BST(const BST<K,V>& obj){

		this->size = 0;
		this->root = NULL;

		if(obj.root == NULL){

			this->root = NULL;

		}else{
			travel(obj.root);
		}


	}

	void travel(Node* root){

		insert(root->key,root->value);
		 if(root->left != NULL){

                        travel(root->left);
                }

                if(root->right != NULL){

                        travel(root->right);
                }

         }

	/*	copy opetator	*/

	BST<K,V>& operator=(const BST<K,V>& obj){

		if(this== &obj){

			return *this;
		}
                if(this->root == NULL){

        	        this->size = 0;
     	                this->root = NULL;

        	       if(obj.root == NULL){
	
                        	this->root = NULL;

                	}else{
               	 	        travel(obj.root);
                	}

		}else{

                        Delete(this->root);
                        this->root = NULL;
                        this->size = 0;

                       if(obj.root == NULL){

                                this->root = NULL;

                        }else{
                                travel(obj.root);
                        }



                }

                return *this;


        
	}

	/*move constructor */

	BST(BST<K,V>&& obj){

		this->size = obj.size;
		this->root = obj.root;

		obj.size = 0;
		obj.root = NULL;

	}

	/*	move operator  		*/

	BST<K,V>& operator=(BST<K,V>&& obj){

		if(this == &obj){

			return *this;
		}

		if(this->root == NULL){

		this->size = obj.size;
		this->root = obj.root;

		obj.size = 0;
		obj.root = NULL;

		}else{

			Delete(this->root);
			this->root = obj.root;
			this->size = obj.size;

			obj.size = 0;
			obj.root = NULL;


		}
		return *this;


	}

	/* de-constructor */


	~BST(){

		if(root != NULL){

			Delete(root);
			this->size = 0;

		}else{
			std::cout << "map is empty" << std::endl;
		}

	}

	void Delete(Node* root){

		if(root->left != NULL){

			Delete(root->left);
		}

		if(root->right != NULL){

			Delete(root->right);
		}

		delete root;

	}

	void insert(K key , V value){

		Node * parent = root;
		Node* curr = root;
		if(root==NULL){

			Node* newNode = new Node(NULL,NULL,NULL,key,value);
			root = newNode;
			size++;
		}else{

		 while(curr != NULL){	
			if(curr->key == key ){

				curr->value = value;
				return;
			}else if(curr->key < key){

				parent = curr;
				curr = curr->right;
				if(curr == NULL){

					Node* newNode = new Node(parent,NULL,NULL,key,value);
					parent->right = newNode ;
					size++;
					return;
				}

			}else if(curr->key > key){

				parent = curr;
				curr = curr -> left;
				if(curr == NULL ){

					Node* newNode = new Node(parent,NULL,NULL,key,value);
					parent->left = newNode;
					size++;
					return;
				}
			}
		   }
		}
	}


	V find(K key){

		Node* curr = root;
		if(root==NULL){

			std::cout << "map is empty \n";
			
		}else{

		 while(curr != NULL){	
			if(curr->key == key ){

				return curr->value ;
			}else if(curr->key < key){

				curr = curr->right;
			}else if(curr->key > key){

				curr = curr -> left;
			}
		   }
		}

		throw std::runtime_error("key not found ");
	
	}

	void display(Node* root){

		if(root->left != NULL){

			display(root->left);
		}

		std::cout << root->key << "\t : " << root->value <<std::endl; 

		if(root->right != NULL){

			display(root->right);
		}


	}

	void inorder(){

		if(root != NULL){
			display(root);
		}else{

			std::cout << "your map is empty" << std::endl;
		}
	}


void erase(K key){

        Node* curr = root;
        Node* temp;

        if(root == NULL){

                std::cout << "map is empty" << std::endl;
        }else {

                while(curr != NULL){

                if(key == curr->key){

                        if(curr->left == NULL && curr->right == NULL){

                                if(curr == root){

                                        root = NULL;

                                }else{

                                if((curr->parent)->left == curr ){

                                        (curr->parent)->left = NULL;
                                }else{

                                        (curr->parent)->right = NULL;
                                }
                                }
                                delete curr;
                                size--;
                                return;


                        }else if(curr->left == NULL && curr->right != NULL){


                                if(curr == root){

                                        curr->right->parent = NULL;
                                        root = curr->right;

                                }else{if((curr->parent)->left == curr){

                                        (curr->parent)->left = curr->right;
                                        curr->right->parent = curr->parent;
                                }else{
                                        (curr->parent)->right = curr->right;
                                        curr->right->parent = curr->parent;
                                }

                                }
                                        delete curr;
                                        size--;
                                        return;


                        }else if(curr->left != NULL && curr->right==NULL){

                                if(curr == root){

                                        curr->left->parent = NULL;
                                        root = curr->left;

                                }else{


                                if((curr->parent)->left == curr){
                                        (curr->parent)->left = curr->left;
                                        curr->left->parent = curr->parent;
                                }else{
                                        (curr->parent)->right = curr->left;
                                        curr->left->parent = curr->parent;
                                }
                                }
                                        delete curr;
                                        size--;
                                        return;

                        }else{

                                if(curr->right->left == NULL){

                                        curr->left->parent = curr->right;
                                        curr->right->parent = curr->parent;
                                        curr->right->left = curr->left;
                                        if(curr != root){
                                                if((curr->parent)->left == curr){
                                                (curr->parent)->left = curr->right;


                                         }else{
                                                (curr->parent)->right = curr->right;

                                         }
                                        }else{

                                                 root = curr->right;

                                        }



                                }else{
                                temp = curr->right;
                                while(temp->left != NULL){

                                        temp = temp->left;
                                }

                                if(temp->right != NULL){

                                        (temp->parent)->left = temp->right;
                                        (temp->right)->parent  =  temp->parent;
                                }
                                  temp->parent = curr->parent;
                                  temp->left = curr->left;
                                  temp->right = curr->right;

                                curr->right->parent = temp;
                                curr->left->parent = temp;

                                if(curr == root){
                                        root = temp;
                                }else{
                                        if((curr->parent)->left == curr){
                                                (curr->parent)->left = temp;
                                        }else{
                                                (curr->parent)->right = temp;
                                        }
                                }
                                }
                                delete curr;
                                size--;

                        }


        }else if(key < curr->key){

                        curr = curr->left;
        }else{

                        curr = curr->right;

        }
        }
                std::cout << "key is not found" << std::endl;


        }

}



class iterator{

	Node* ptr;

	iterator(){

		this->ptr = NULL;
	}

	iterator(Node* ptr){

		this->ptr = ptr;
	}

	bool operator!=(BST<K,V>::iterator& itr){

		if(itr.ptr == this.ptr){

			return false;
		}else{

			return true;
		}

	}

	 bool operator==(BST<K,V>::iterator& itr){

                if(itr.ptr == this.ptr){

                        return true;
                }else{

                        return false;
                }

        }

	BST<K,V>::iterator& operator++(){

		if(ptr == NULL){

			return *this;
		}else{

			if(ptr->left != NULL){


			}

		}




	}
	 



};















};

int main (){


BST<std::string,int> map;
map.insert("A",5);
map.insert("B",9);
map.insert("C",90);
map.insert("D",95);
BST<std::string,int> map3 = std::move(map);
map3.inorder();      // has all the data
map.inorder();        // should print "your map is empty" — root is NULL now

/*
BST<std::string,int> map2 = map;   // copy constructor
map2.inorder();                     // should print same as map
map.erase("hari");                  // modify original
map.inorder();                      // hari gone
map2.inorder();                     // map2 unaffected — proves deep copy worked
*/
	return 0;
}


