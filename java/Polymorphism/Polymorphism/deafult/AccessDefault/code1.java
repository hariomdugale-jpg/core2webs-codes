

class DemoChild extends Demo{

	DemoChild(){
		System.out.println("DemoChild Construtor");
	}

}

class Clients{

	public static void main(String[] args){

		DemoChild obj = new DemoChild();

	}
}
