
class Parent{

	void fun(){
		System.out.println("Parent - fun");
	}
}   

class Client{

	public static void main(String[] args){

		Parent obj1 = new Parent(){
			void fun(){
				System.out.println("Parent - fun");
			}
		};
		obj1.fun();

		Parent obj2 = new Parent(){
	
		};
		obj2.fun();
	}
}

