class Demo{

	static void fun(){
		System.out.println("in fun-Demo");
	}

}

class DemoChild extends Demo{

	
}
class Client{

	public static void main(String[] args){

		DemoChild.fun();
	}
}
