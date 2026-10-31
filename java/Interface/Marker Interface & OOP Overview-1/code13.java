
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

	void gun(){

		System.out.println("in gun demo");
	}
	public void run(int x){
		gun();
		System.out.println("Memo run-int");
	}
}

class Client{

	public static void main(String[] args){

		Demo obj1 = new Memo();
		
		obj1.gun();  //error beacause parent don't have gun compplier give error

		obj1.run(10);



	}
}
