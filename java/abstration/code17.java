

interface InterDemo{

	void fun();
	void run();

}

abstract class Demo implements InterDemo{
	public void fun(){

	}
}

class DemoChild extends Demo{

	public void run(){

	}

}

class Client {

	public static void main(String[] args){

		Demo obj = new DemoChild();
		obj.fun();
		obj.run();
	}

}
