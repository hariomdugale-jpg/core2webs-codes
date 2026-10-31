
// constructor


class Demo{

	int x = 10;

	Demo(){

		//super 	//invalide
		this(20);
		System.out.println("no-args Constructor");
	}

	Demo(int x){

		super();
		this.x = x;
		System.out.println("Parameterized Constructor");
		
	}

	void disp(){
		
		System.out.println(x);
	}

}

class Client{

	public static void main(String[] args){

		Demo obj1 = new Demo();
		Demo obj2 = new Demo(520);

		obj1.disp();
		obj2.disp();

	}
}
