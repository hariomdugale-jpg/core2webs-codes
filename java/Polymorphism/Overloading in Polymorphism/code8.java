

class Demo{

	void fun(String x){

		System.out.println("String");
	}

	void fun(Object obj){

		System.out.println("object");
	}

}

class Client{

	public static void main(String[] args){

		Demo obj = new Demo();
		obj.fun("hariom");
		obj.fun(new Object());
		obj.fun(null);


	}
}		
