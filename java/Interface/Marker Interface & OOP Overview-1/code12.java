
//inheritance-polymorphism

class Demo{

	int x = 10;
	Demo(){
		System.out.println("Demo Constructor");
	}

	void fun(){
		System.out.println("Demo fun");
	}

	void run(int x){
		System.out.println("Demo run-int");
	}

}

class Memo extends Demo{

	int y = 20;

	public void run(int x){
		System.out.println("Memo run-int");
	}
}

class Client{

	public static void main(String[] args){

		Demo obj1 = new Demo();
		obj1.fun();
		obj1.run(10);

		Memo obj2 = new Memo();
		obj2.fun();
		obj2.run(10);

		Demo obj3 = new Memo();
		obj3.fun();
		obj3.run(10);




	}
}
