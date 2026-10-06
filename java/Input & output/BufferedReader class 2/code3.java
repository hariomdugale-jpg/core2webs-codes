import java.io.*;

class IODemo{

	public static void main(String[] args)throws IOException{

		BufferedReader br = new BufferedReader(new InputStreamReader(System.in));

		System.out.println("Enter your Society name : ");
		String socName = br.readLine();

		System.out.println("Enter your Wing: ");
		char wing = br.readLine().charAt(0);
	
		br.close();		// breaking connetion of keyboard from the br

		System.out.println("Enter your Flat no. : ");
		int flat = Integer.parseInt(br.readLine());

		System.out.println("Enter your rent of flat : ");
		float rent = Float.parseFloat(br.readLine());

		System.out.println(socName);
		System.out.println(wing);
		System.out.println(flat);
		System.out.println(rent);
	}

}


