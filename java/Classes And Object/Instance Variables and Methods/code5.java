

class Demo{
	int x = 10;
	int y = 20;

	void fun(){

		System.out.println("in fun");

	}

	public static void main(String[] args){

	//	System.out.println(x);
		Demo obj = new Demo();
		System.out.println(obj.x);
		obj.fun();
	}
}
