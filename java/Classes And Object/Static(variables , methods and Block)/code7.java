

class Demo{

	static int x = 10;
	static {

		System.out.println("In the Stastic block");

	}

	static void fun(){

		System.out.println("In the Stastic method : fun");

	}
	public static  void main(String[] args){

		System.out.println(x);
		fun();

	}


}
