// see byte code of the Clients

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

		
		Parent obj3 = new Child();

		obj3.marry();
		obj3.career();

	}

}
