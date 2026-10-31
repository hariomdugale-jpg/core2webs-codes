
class Parent{

	int fun(int x){
		System.out.println("parent fun method");
		return 5;
	}

}

class Child extends Parent{

	float fun(int x){			//rettunr type shloud be same (int ) as the fun.
		System.out.println("Child fun method");
		return 37.38f;
	}

	
}

class Client{

	public static void main(String[] args){

		Parent obj = new Child();
		obj.fun(37);
	}

}

