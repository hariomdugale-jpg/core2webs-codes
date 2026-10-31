 

import java.io.*;

class FileWrite {

	public static void main(String[] args)throws IOException{

		FileWriter obj = new FileWriter("IncubatorsA.txt");
		
		obj.write("ReastJS\n");
		obj.write("NodeJS\n");
		obj.write("JS\n");

	}
}
