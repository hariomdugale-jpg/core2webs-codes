import java.io.*;
import java.util.*;

class IODemo{

	public static void main(String[] args)throws IOException{

		Scanner sc = new Scanner(System.in);

		System.out.println("Enter your Society name : ");
		String socName = sc.nextLine();

		System.out.println("Enter your Wing: ");
		char wing = sc.next().charAt(0);
	
		sc.close();		// breaking connetion of keyboard from the br

		System.out.println("Enter your Flat no. : ");
		int flat = sc.nextInt();

		System.out.println("Enter your rent of flat : ");
		float rent = sc.nextFloat();

		System.out.println(socName);
		System.out.println(wing);
		System.out.println(flat);
		System.out.println(rent);
	}

}


