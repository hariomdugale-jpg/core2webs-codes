
interface Demo{

	static void fun(){
		System.out.println("in fun-Demo");
	}

	void run();
}


class DemoChild2 implements Demo{
	public void run(){
		System.out.println("in run-DemoChild2");
		System.out.println("call to fun from the DemoChild2 : ");
		Demo.fun();

	}
}

class Client{

	public static void main(String[] args){

		Demo obj = new DemoChild2();
		obj.run();
		Demo.fun();
		//DemoChild2.fun();
	}
}
