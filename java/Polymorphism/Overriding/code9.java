
class Parent{

	 Object fun(int x){
		System.out.println("parent fun method");
		return new Object();
	}

}

class Child extends Parent{

	String fun(int x){			//rettunr type shloud be same (int ) as the fun.
		System.out.println("Child fun method");
		return "hariom";
	}

	
}

class Client{

	public static void main(String[] args){

		Parent obj = new Child();
		obj.fun(37);
	}

}

