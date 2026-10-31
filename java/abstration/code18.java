

interface InterDemo{

	/*public abstract*/ void fun();
	/*public abstract*/ void run();

}

class Demo implements InterDemo{

	public void fun(){
		System.out.println("in fun-demo");
	}

	public void run(){

		System.out.println("in run-demo");
	}


}

class Client {

	public static void main(String[] args){

		InterDemo obj = new Demo();
		obj.fun();
		obj.run();
	}

}
