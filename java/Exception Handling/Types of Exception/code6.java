

import java.util.*;

class Demo{

	public static void main(String[] args){

		Scanner sc = new Scanner(System.in);
		int x = sc.nextInt();
		int y = sc.nextInt();

		try{
			System.out.println(x/y);
		}catch(NullPointerException obj){
			System.out.println("Null Pointer Exception");

		}catch(ArithmeticException obj1){
			
			System.out.println("Arith Exception");
			String str = "hari";
			System.out.println(str.charAt(7));
			
		}catch(StringIndexOutOfBoundsException  obj3){

			System.out.println("SIOOB Exception");
		
		}finally{
			
			System.out.println("In finally block");
			System.out.println("clean up code");
		}

	}
}
