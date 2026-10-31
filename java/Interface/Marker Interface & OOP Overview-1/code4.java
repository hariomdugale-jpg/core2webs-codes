
// code of static variaable
//is there any error in this code check if tes then why

class Demo{

	int x = 10;
	static int y = 20;
	
	void disp(){

		System.out.println(x);
		System.out.println(y);
	}

	public static void main(String[] args){

		Demo obj1 = new Demo();
		Demo obj2 = new Demo();

		obj1.disp();
		obj2.disp();

		obj1.y = 50;

		obj1.disp();
		obj2.disp();

		
	}

}
