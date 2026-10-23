

class Demo{

	private int x = 10;

	Demo(){
		System.out.println("Demo constructor ");
		System.out.println(x);
	}

}

class DemoChild{

	DemoChild(){
		System.out.println("DemoChild constructor ");
		System.out.println(x);
	}
}


class Client{

	public static void main(String[] args){

		Demo obj1 = new Demo();
		System.out.println(obj1.x);
		DemoChild obj = new Demochild();


	}

}
