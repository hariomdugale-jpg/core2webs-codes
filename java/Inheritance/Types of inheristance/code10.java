  

class Parent{
	private int x  = 10;
	Parent(){
		System.out.println("In parent constructor");
	}

	void dispParent(){

		System.out.println(x);
	}

}



class Child extends Parent{

	Child(){
		System.out.println("In Child constructor");
	}

	/*void dispChild(){

		System.out.println(x);

	}*/

}
class Client{

	public static void main(String[] args){

		Child c = new Child();
		c.dispParent();
	}
}
