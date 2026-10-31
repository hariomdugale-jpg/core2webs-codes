
//Runtime Expection
//Arithematic Exception
class Demo {

	static void  run(){
		System.out.println("start run");
		System.out.println(10/0);
		System.out.println("end run");
	}

	static void  fun(){
		System.out.println("start fun");
		run();
		System.out.println("end fun");
	}

	static public void main(String[] args){
		System.out.println("start main");
		fun();
		System.out.println("end main");
	}
}
