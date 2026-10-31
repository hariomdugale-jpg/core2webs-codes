

interface Demo{

	void fun();
}

class Client{

	public static void main(String[] args){

		Demo obj1 = ()->System.out.println("In fun");
		obj1.fun();


	}
}
