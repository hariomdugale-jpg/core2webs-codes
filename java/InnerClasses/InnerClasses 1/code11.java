

class Outer {

	int x = 10;
	static int y = 20;

	class Inner {

		int x = 30;

		void disp(){

			System.out.println(Outer.x);
			System.out.println(x);
			System.out.println(y);

		}

	}


}
