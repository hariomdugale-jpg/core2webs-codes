

class Parent{

	Parent(){
		System.out.println("In parent constructor");
	}

}

class Child extends Parent{

	Child(){
		System.out.println("In Child constructor");
	}

}

class Child1 extends Child{

	Child1(){
		System.out.println("In Child constructor");
	}

}
class Client{

	public static void main(String[] args){

		Child1 c = new Child1();
	}
}
