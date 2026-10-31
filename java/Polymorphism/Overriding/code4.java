

class Parent{

	void fun(){
		System.out.println("parent fun method");
	}

}

class Child extends Parent{

	void fun(){
		System.out.println("Child fun method");
	}

	void run(){
		System.out.println("Child run method");
	}
}

class Client{

	public static void main(String[] args){
		/*
 		Parent obj = new Parent();
		obj.fun();

		Child obj2 = new Child();
		obj2.fun();
		obj2.run();
		*/

		Parent obj = new Child();
		obj.fun();
		obj.run();
	}

}

