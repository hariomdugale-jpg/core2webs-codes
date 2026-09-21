import java.lang.*;
import java.io.*;
import java.util.*;

class IODemo{

	public static void main(String[] args) throws IOException {

		Scanner sc = new Scanner(System.in);

		System.out.println("Enter num1 : ");
		int num1 = sc.nextInt();

		System.out.println("Enter num2 : ");
		int num2 = sc.nextInt();
		
		System.out.println(num1 + num2);
	}

}


