
import java.io.*;

class UserInput{

	public static void main(String[] args)throws IOException{

		InputStreamReader isr = new InputStreamReader(System.in);
		BufferedReader br = new BufferedReader(isr);

		System.out.println("Enter num1 : ");
		float num1 = Float.parseFloat(br.readLine());

		System.out.println("Enter num2 : ");
		float num2 = Float.parseFloat(br.readLine());
		

		System.out.println(num1 + num2);


	}

}
