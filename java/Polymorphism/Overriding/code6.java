


class Parent{

	void fun(){
		System.out.println("parent fun method");
	}

}

class Child extends Parent{

	void fun(int x){
		System.out.println("Child fun method");
	}

	
}

class Client{

	public static void main(String[] args){

		Parent obj = new Child();
		obj.fun();
	}

}

