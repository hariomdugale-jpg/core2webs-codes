

class StringDemo{

	public static void main(String[] arr){

		System.out.println(arr.length);
		int sum = 0 ;
		for(int i = 0 ; i < arr.length ; i++){

			sum = sum + Integer.parseInt(arr[i]);

		}
		System.out.println(sum);


	

	}

}

/*
  	javac code4.java
 	java StringDemo 10 20 30 40 
 	100
 


*/
