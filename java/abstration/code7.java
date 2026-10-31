

abstract class Parent{
	static int y = 10;
	int x =10;
	private abstract void fun();
	final abstract void run();
}

class Child extends Parent{

	void fun(){

		System.out.println(x);
	}
}

class Client{

	public static void main(String[] args){
		System.out.println(Parent.y);
		Parent obj = new Child();
		obj.fun();

	}
}
