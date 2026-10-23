
import defaultProtect.Demo;

class DemoChild extends Demo{

	DemoChild(){
		System.out.println("in Demochild Constructor");
		System.out.println(x);
		System.out.println(y);
	}

}

class Client{

	public static void main(String[] args){

		DemoChild obj = new DemoChild();

	}
}
