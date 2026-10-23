

class Demo{

	Demo(){

		System.out.println("No-args Constructor");
	}

	Demo(int x){

		System.out.println("one - para Constructor");

	}
	

	Demo(int x, int y){

		System.out.println("two - para Constructor");
	}

}

class Client{

	public static void main(String[] args){

		Demo obj1 = new Demo();
		Demo obj2 = new Demo(10);
		Demo obj4 = new Demo(10.5);
		Demo obj3 = new Demo(10,20);

	}
}
