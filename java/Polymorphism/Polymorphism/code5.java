

class Demo{

	void fun(int x){
		System.out.println("Int-method");
	}

	void fun(float f){
		System.out.println("float-method");
	}
}

class Client{

	public static void main(String[] args){

		Demo obj = new Demo();
		obj.fun(10);
		obj.fun(10.5f);

	}
}
