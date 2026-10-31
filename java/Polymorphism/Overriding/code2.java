

class Parent{

	Parent(){
	
		System.out.println("In Parent Constructor");
	}

	void marry(){

		System.out.println("disha patani fun");
	}
	void career(){

		System.out.println("doctor fun");
	}

}

class Child extends Parent{

	Child(){

		System.out.println("In child Constructor");
	}
	
	void marry(){

		System.out.println("rani fun");
	}
	 

	
}

class Client{

	public static void main(String[] args){

		Parent obj1  = new Parent();
		Child obj2 = new Child();

		obj1.marry();
		obj1.career();

		obj2.marry();
		obj2.career ();

		Parent obj3 = new Child();

		obj3.marry();
		obj3.career();

	}

}
