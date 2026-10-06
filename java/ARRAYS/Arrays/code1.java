import java.util.*;
import java.io.*;

class ArraysDemo{

	public static void main(String[] xyz)throws IOException{

		BufferedReader br = new BufferedReader(new InputStreamReader(System.in));

		System.out.println("Enter Size of array: ");
		int arrSize = Integer.parseInt(br.readLine());

		int arr[] = new int[arrSize];
		
		System.out.println("Enter data : ");

		for(int i = 0 ; i < arrSize ; i++){
			arr[i] = Integer.parseInt(br.readLine());
		}

		System.out.println("data : ");

		for(int i = 0 ; i < arrSize ; i++){
			System.out.println(arr[i]);
		}

	}

}
