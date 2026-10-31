

class Parent{

	static void fun(){
		System.out.println("Parent-fun");
	
	}
}

class Child extends Parent{

	static void fun(){
		System.out.println("Chlid-fun");
	}
}

class Client{

	public static void main(String[] args){
		Parent obj = new Child();
		obj.fun();

	}
}
