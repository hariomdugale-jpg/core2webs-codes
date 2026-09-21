import java.util.*;

class Flat{

	public static void main(String[] args){

		Scanner sc = new Scanner(System.in);
		System.out.println("Enter socName : ");
		String socName = sc.next();

		System.out.println("Enter wing : ");
		char wing = sc.next().charAt(0);

		System.out.println("Enter FlatNo.  : ");
		int FlatNo = sc.nextInt();
		
		System.out.println("Enter Rent : ");
		float rent = sc.nextFloat();

		System.out.println(socName);
		System.out.println(wing);
		System.out.println(FlatNo);
		System.out.println(rent);


	}



}
