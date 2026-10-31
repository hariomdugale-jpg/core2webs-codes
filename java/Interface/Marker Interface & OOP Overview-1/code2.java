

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

		Demo obj = new Demo();
		obj.disp();
		obj.info();


	}

}
