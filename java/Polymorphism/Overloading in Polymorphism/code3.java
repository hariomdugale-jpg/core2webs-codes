

class Demo{

	void fun(int x){
		System.out.println("Int");
	}

	void fun(float x){
		System.out.println("float");
	}
}

class Client{

	public static void main(String[] args){

		Demo obj = new Demo();

		obj.fun(10);
		obj.fun(10.5f);

		obj.fun('A');
		//obj.fun(10.5);		//error
		obj.fun(10l);		// go in the float


	}
}
