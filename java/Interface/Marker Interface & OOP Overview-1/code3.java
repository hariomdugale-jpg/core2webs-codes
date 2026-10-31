

//is there any error in this code check if tes then why

class Demo{

	int x = 10;
	
	void disp(){

		System.out.println(x);
	}

	static void info(){

		System.out.println(x);    
	}

	public static void main(String[] args){

		Demo obj1 = new Demo();
		Demo obj2 = new Demo();

		obj1.disp();
		obj2.disp();

		obj1.x = 50;

		obj1.disp();
		obj2.disp();

		
	}

}
