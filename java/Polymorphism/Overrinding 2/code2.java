
//return-value
//primitive :exact match
//class : co-vatiant return tyle allowed

class Parent{

	String fun(){
		System.out.println("Parent-fun");
		return "hariom";
	}
}

class Child extends Parent{

	Object fun(){
		System.out.println("Chlid-fun");
		return new Object();
	}
}

class Client{

	public static void main(String[] args){

		Parent obj = new Child();
		obj.fun();

	}
}
