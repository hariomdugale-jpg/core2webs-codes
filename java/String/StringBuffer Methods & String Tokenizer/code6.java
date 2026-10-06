import java.util.*;

class StringDemo{

	public static void main(String[] args){

		Scanner sc = new Scanner(System.in);

		System.out.println("Enter empName , cmpName , loation : ");
		String info = sc.nextLine();
		System.out.println(info);

		StringTokenizer st = new StringTokenizer(info , " ");

		while(st.hasMoreTokens()){

			System.out.println("Location : "+st.nextToken())
		}

		
		


	}
}


// input : 
// 1:hariom infosys pimpri
// 2:hariom infosys
// 3.hariom,infosys,pimpri
// 4.hariom infosys pimprim pune
//
