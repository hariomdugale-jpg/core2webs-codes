
import java.io.*;

class UserInput{

	public static void main(String[] args)throws IOException{

		InputStreamReader isr = new InputStreamReader(System.in);
		BufferedReader br = new BufferedReader(isr);

		System.out.println("Enter name : ");
		String name = br.readLine();

		System.out.println(name);


	}

}
