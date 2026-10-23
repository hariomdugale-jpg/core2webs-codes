
class Parent{

	Parent(){

		super();
		System.out.println("parent Constructor");
	}

}

class Client{

	public static void main(String[] args){

		Parent obj1 = new Parent();
	}

}
