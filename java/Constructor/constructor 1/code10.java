

class Demo{

	Demo(){
		this(10);
		System.out.println("no argument constructor");
	}
	Demo(int x){
		this();
		System.out.println("parameterize constructor");
		//this();		//error you must call this at the starting only you cannot call at another line
	}
	void Demo(){

		System.out.println("constructor with return");
	}

	public static void main(String[] args){

		Demo obj = new Demo();
		System.out.println("in main");
		obj.Demo();


	}

}
