import java.io.*;
class MultArrayDemo{

	public static void main(String[] args)throws IOException{

		BufferedReader br = new BufferedReader(new InputStreamReader(System.in));

		System.out.println("Enter rows and col : ");

		int row = Integer.parseInt(br.readLine());
		int col = Integer.parseInt(br.readLine());

		int arr[][] = new int[row][col];

		System.out.println("Enter data : ");

		for(int i = 0 ; i < row ; i++){
			for(int  j = 0 ; j < col ; j++){

				arr[i][j] = Integer.parseInt(br.readLine());
			}
		}

		for(int i = 0 ; i < row ; i++){
			for(int  j = 0 ; j < col ; j++){

				System.out.print(arr[i][j] + "	");
			}
				System.out.println();

	}
	}
}
