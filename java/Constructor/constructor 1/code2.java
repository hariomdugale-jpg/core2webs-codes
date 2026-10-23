

class Demo{


		static int y = 20;

		static {
			//static int z = 20;
			System.out.println(y);
			System.out.println("In static block");
		}

		static void run(){

			System.out.println("In static method");
		}

		public static void main(String[] args){

			System.out.println(y);
			System.out.println("In main method");
			run();
		}


}
