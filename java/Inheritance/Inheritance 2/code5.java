

class Parent{
	
	int x = 10;

	Parent(){

		System.out.println("Parent Constructor");
	}

	void dispParent(){

		System.out.println(x);
	}


}

class Child extends Parent{
	int x  =20;
	Child(){

		System.out.println("Child Constructor");
	}
	void dispChild(){
		System.out.println(x);
		System.out.println(super.x);
	}
}

class Client{

	public static void main(String[] args){

		Parent pObj = new Parent();
		pObj.dispParent();
		
		Child cObj = new Child();
		cObj.dispChild();
	

	}

}
