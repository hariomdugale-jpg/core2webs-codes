//IO Exception

import java.io.*;

class Demo {

	 static void UserInput()throws IOException{

		BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
		System.out.println("Enter company name ");
		String cmp = br.readLine();
		System.out.println("company name :" + cmp);

		br.close();

		System.out.println("Enter company Location ");
		String loc = br.readLine();
		System.out.println("company Location :" + loc);
	}


	public static void main(String[] args)throws IOException{

		UserInput();

	}
}
