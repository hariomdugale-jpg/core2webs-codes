
import java.io.*;

class UserInput{

	public static void main(String[] args)throws IOException{

		InputStreamReader isr = new InputStreamReader(System.in);
		BufferedReader br = new BufferedReader(isr);

		System.out.println("Enter num1 : ");
		char num1 = br.readLine().charAt(0);

		System.out.println("Enter num2 : ");
		char num2 = br.readLine().charAt(0);
		

		System.out.println(num1 + num2);


	}

}
