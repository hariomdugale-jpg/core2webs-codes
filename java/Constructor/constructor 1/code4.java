

class Demo{

	Demo(/*Demo this*/){
		System.out.println("construtor");
		System.out.println(this);
	}

	public static void main(String[] args){

		Demo obj = null;		//only reference not have obj thus call doesn't go to the construtor
		obj = new Demo();		// internal call is Demo(obj)
		System.out.println(obj);
		



	}
}
