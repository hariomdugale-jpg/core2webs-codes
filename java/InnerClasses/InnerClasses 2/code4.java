
//Static Nested Class

class Outer{

	static int x = 10;

	static class Inner{
		int x = 20;
		void disp(){

			System.out.println("in disp");
			System.out.println(x);
			System.out.println(Outer.x);
		}
	}
}

class Client{

	public static void main(String[] args){

		Outer.Inner obj = new Outer.Inner();
		obj.disp();
	}
}
