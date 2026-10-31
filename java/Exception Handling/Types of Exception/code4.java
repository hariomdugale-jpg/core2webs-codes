
class Demo{

	void fun(){

	}

	public static void main(String[] args){

		Demo obj = new Demo();
		obj.fun();

		obj = null;

		try{
			obj.fun();
		}catch(RuntimeException RE){
			System.out.println("Runtime Exception");
		}catch(ArithmeticException AE){
			System.out.println("AE Exception");
		}catch(Exception E){
			System.out.println("E Exception");
		}catch(NullPointerException NPE){
			System.out.println("NPE Exception");
		}
		

	}

}
