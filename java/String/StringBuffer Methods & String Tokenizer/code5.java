import java.util.*;

class StringDemo{

	public static void main(String[] args){

		Scanner sc = new Scanner(System.in);

		System.out.println("Enter empName , cmpName , loation : ");
		String info = sc.nextLine();

		StringTokenizer st = new StringTokenizer(info , " ");


		System.out.println("empname : "+st.nextToken());
		System.out.println("cmpName : "+st.nextToken());
		System.out.println("Location : "+st.nextToken());


	}
}


// input : 
// 1:hariom infosys pimpri
// 2:hariom infosys
// 3.hariom,infosys,pimpri
// 4.hariom infosys pimprim pune
//
