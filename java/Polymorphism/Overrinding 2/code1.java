
//return-value
//primitive :exact match
//class : co-vatiant return tyle allowed

class Parent{

	Object fun(){
		System.out.println("Parent-fun");
		return new Object();
	}
}

class Child extends Parent{

	String fun(){
		System.out.println("Chlid-fun");
		return "Hariom";
	}
}

class Client{

	public static void main(String[] args){

		Parent obj = new Child();
		obj.fun();

	}
}
