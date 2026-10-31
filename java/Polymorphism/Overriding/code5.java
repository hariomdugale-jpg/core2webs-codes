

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

		Child obj = new Parent();
		obj.fun();
		obj.run();
	}

}

