

class DemoChild extends Demo{

	DemoChild(){

		System.out.println("in DEmoChild construtor");
		System.out.println(x);
	}
}

class Client{

	public static void main(String[] args){

		DemoChild obj = new DemoChild();

	}

}
