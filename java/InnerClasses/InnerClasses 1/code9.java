

class Outer{

	void fun(){
		static int u = 23;
	}
	
	class Inner{
	int x = 10;
	static int y = 20;

		void disp(){
			System.out.println(x);
			System.out.println(y);
		}
	}


	public static void main(String[] args){

		Outer outObj = new Outer();
		Inner obj = outObj.new Inner();
		obj.disp();


	}

}
