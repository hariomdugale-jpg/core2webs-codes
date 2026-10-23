

class Parent{
	
	int x = 10;

	Parent(){

		System.out.println("Parent Constructor");
	}

	void dispParent(){

		System.out.println(x);
		System.out.println(super);
	}


}

class Client{

	public static void main(String[] args){

		Parent pObj = new Parent();
		pObj.dispParent();
	}

}
