

class Demo{

	

		int x  =10;

		{
			System.out.println("In Intance block");
		}

		void fun(){

			System.out.println("Intance method");
		}

		Demo(){

			System.out.println("In constructor");
		}
		public static void main(String[] args){

			System.out.println("In main method");
			run();
		}

	
}
