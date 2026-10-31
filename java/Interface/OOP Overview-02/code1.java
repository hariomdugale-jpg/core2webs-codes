
//Abstraction
//1.Abstrac Class
//2.InterFace

abstract class Demo{

	abstract void fun();


	void run(){
		System.out.println("in-run");
	}

}

class DemoChild extends Demo{

	void fun(){

		System.out.println("in-fun");

	}

}



class Client {

	public static void main(String[] args){

		Demo obj = new DemoChild();
		obj.fun();
		obj.run();
	}

}
