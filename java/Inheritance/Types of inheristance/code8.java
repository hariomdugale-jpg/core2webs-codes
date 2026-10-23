

class Parent{
	default int x  = 10;
	Parent(){
		System.out.println("In parent constructor");
	}

	void disp(){

		System.out.println(x);
	}

}



class Child1 extends Parent{

	Child1(){
		System.out.println("In Child constructor");
	}

}
class Client{

	public static void main(String[] args){

		Child1 c = new Child1();
	}
}
