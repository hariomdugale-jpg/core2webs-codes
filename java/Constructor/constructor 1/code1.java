

class Demo{

	

		int x  =10;
		static int y = 20;

		static {

			System.out.println("In static method");
		}

		{
			System.out.println("In Intance block");
		}

		Demo(){

			System.out.println("In constructor");
		}

		void fun(){

			System.out.println("Intance method");
		}

		static void run(){

			System.out.println("In static method");
		}

		public static void main(String[] args){

			System.out.println("In main method");
			run();

			Demo obj = new Demo();
			obj.fun();
		}

	
}
