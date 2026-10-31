//IO Exception

import java.io.*;

class Demo {

	 static void UserInput()throws IOException{

		BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
		System.out.println("Enter userid ");
		int userid = Integer.parseInt(br.readLine());
		System.out.println("company userid :" + userid);
	}


	public static void main(String[] args)throws IOException{

		UserInput();

	}
}
