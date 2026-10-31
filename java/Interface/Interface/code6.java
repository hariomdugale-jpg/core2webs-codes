

interface Demo{

	static void fun(){
		System.out.println("in FUN");
	
	}

	void run();
}

class DemoChild1 implements Demo{
	public void run(){
		System.out.println("in RUN-DemoChild1");
	}
}

class DemoChild2 implements Demo{
	public void run(){
		System.out.println("in RUN-DEMOchild2");
	}
}

class Client{

	public static void main(String[] args){

		Demo obj = new DemoChild1();
		//obj.fun();
		//DemoChild1.fun();
		obj.run();

		Demo.fun();

	}

}
