

class Parent{

	Parent(){
	
		System.out.println("In Parent Constructor");
	}

	void fun(){

		System.out.println("Parent's fun");
	}

}

class Child extends Parent{

	Child(){

		System.out.println("In child Constructor");
	}
	
	void fun(){

		System.out.println("Child's fun");
	
	}
}

class Client{

	public static void main(String[] args){

		Parent obj1  = new Parent();
		Child obj2 = new Child();

		obj1.fun();
		obj2.fun();

	}

}
