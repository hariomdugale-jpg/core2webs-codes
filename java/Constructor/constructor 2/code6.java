

class Demo{

	static int x = 10;
	static void fun(){

		System.out.println("In fun");
	}

	public static void main(int x){

		System.out.println("Int main");
	}
	public static void main(String []args){

		System.out.println(x);
		fun();
		main(18);
	}

}

