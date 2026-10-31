

class Outer {

	int x = 10;
	static int y = 20;

	class Inner {

		int x = 30;

		void disp(){

			System.out.println(Outer.this.x);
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
