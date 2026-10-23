//error diff for the next code(ocde5.java)

class Demo{

	void fun(String x){

		System.out.println("String");
	}

	void fun(StringBuffer sb){

		System.out.println("StringBuffer");
	}

}

class Client{

	public static void main(String[] args){

		Demo obj = new Demo();
		obj.fun();


	}
}		
