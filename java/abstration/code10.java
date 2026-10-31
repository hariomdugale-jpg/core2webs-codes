

abstract class Parent{

	abstract void fun();
	abstract void run();
}

abstract class Child extends Parent{

	void fun(){

		System.out.println("int the fun");

	}
}

class Child1 extends Child{

	void run(){
		System.out.println("int the run");
	}
}

class Client{

	public static void main(String[] args){

		Child1 obj = new Child1();
		obj.fun();
		obj.run();

	}

}
