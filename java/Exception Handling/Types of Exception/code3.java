
import java.util.*;

class Demo{

	static void run(){

		Scanner sc = new Scanner(System.in);
		System.out.println("Enter player name");
		String pName = sc.next();
		
		System.out.println("Enter player jersey name");
		int jerNo = sc.nextInt();
		
		System.out.println("Enter index");

		int index = -1;


		try{
			index = sc.nextInt();
		} catch(InputMismacthException obj){
			System.out.println("please enter valide index");
			sc.next();
			index = sc.nextInt();
		}

		try{
			
			System.out.println(pName.charAt(index));
		}catch(ArrayOutOfBoundException obj){

			System.out.println("Handling Code1");
			
		}catch(StringOutOfBoundException obj1){
			System.out.println("Handling Code2");
			
		}

	}

	static public void main(String[] args){ 
		run();
	}

}
