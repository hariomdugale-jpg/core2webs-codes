import java.lang.*;
import java.io.*;
import java.util.*;

class IODemo{

	public static void main(String[] args) throws IOException {

		Scanner sc = new Scanner(System.in);

		System.out.println("Enter employee name  : ");
		String empName = sc.next();

		System.out.println("Enter employee ID  : ");
		int empId = sc.nextInt();
		
		System.out.println("Enter employee salary : ");
		//float empSal = sc.nextFloat();
		double empSal = sc.nextFloat();

		System.out.println(" employee name : "+empName);
		System.out.println(" employee Id : "+empId);
		System.out.println(" employee salary : "+empSal);
		

	}

}


