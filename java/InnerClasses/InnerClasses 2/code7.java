

class Parent{

	void fun(){
		System.out.println("Parent - fun");
	}
}   

class Client{

	public static void main(String[] args){

		new Parent(){
			
		}.fun();
	}
}

