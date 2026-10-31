

//Multiple Inheritance in Interface

interface Parent1{
	default void fun(){
		System.out.println("in Parent1 fun");
	}

}
interface Parent2 {
	
	static void fun(){
		System.out.println("in Parent2 fun");
	}
}

class Demo implements Parent1,Parent2 {
	
	
}

class Client{
	public static void main(String[] args){
		Demo obj = new Demo();
		obj.fun();
		Parent2.fun();
	}
}


