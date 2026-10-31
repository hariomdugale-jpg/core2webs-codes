
// constructor


class Demo{

	int x = 10;

	Demo(){

		//super()
		System.out.println("no-args Constructor");
	}

	Demo(int x){

		//super();
		this.x = x;
		System.out.println("Parameterized Constructor");
		this();
	}

	void disp(){
		
		System.out.println(x);
	}

}

class Client{

	public static void main(String[] args){

		Demo obj1 = new Demo(20);
		/*Demo obj2 = new Demo();

		obj1.disp();
		obj2.disp();
*/
	}
}
