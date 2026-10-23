

class Demo{

	Demo(){

		System.out.println("no argument constructor");
	}
	Demo(int x){
		this();
		System.out.println("parameterize constructor");
	}
	void Demo(){

		System.out.println("constructor with return");
	}

	public static void main(String[] args){

		Demo obj = new Demo(90);
		System.out.println("in main");
		obj.Demo();
		//obj();   		we get error here 



	}

}
