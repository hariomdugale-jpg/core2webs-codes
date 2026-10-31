

abstract class Parent{

	Parent(){

		System.out.println("Parent Constructor");
	}	

	void career(){

		System.out.println("doctor/engg");
	}

	void marry(){
		System.out.println("hahah ");

	}

}
class Child extends Parent{

	Child(){

		System.out.println("Child Constructor");
	}	

	 void marry(){

		System.out.println("dhisha patani");

	}

}

class Client {

	public static void main(String[] args){

		Parent obj =new Child();
		obj.career();
		obj.marry();

	}

}

