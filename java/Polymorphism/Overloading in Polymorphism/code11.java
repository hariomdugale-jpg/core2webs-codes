

class Demo{

	void fun(double x){
	
		System.out.println("double");
	}
	void fun(double ...x){
	
		System.out.println("double var-args");
	}
}


class Client{

	public static void main(String[] args){

		Demo obj = new Demo();
		obj.fun(10.5);
		obj.fun('A');
		obj.fun(10);
		obj.fun();
		obj.fun(10.5,10.5,10);


	}
}
