

// lamda funtion - 1.8

abstract class Demo{

	abstract void fun();
}

class Client{

	public static void main(String[] args){

		Demo obj = new Demo(){

			void fun(){
				System.out.println("In fun");
			}
		}.fun();
		obj.fun();

	}
}
