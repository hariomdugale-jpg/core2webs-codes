

import java.util.*;

class Demo{

	static void run(){

		Scanner sc = new Scanner(System.in);
		System.out.println("Enter values");
		int x = sc.nextInt();
		int y = sc.nextInt();

		try{
			System.out.println(x/y);
		} catch(ArithmeticException ae){
			System.out.println("zero enter karu nako");
			y = sc.nextInt();
			System.out.println(x/y);
		}

	}

	static public void main(String[] args){

		run();
	

	}

}
