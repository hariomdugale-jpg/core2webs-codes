

import java.io.*;

class DirList {

	public static void main(String[] args){

		File fObj = new File("C:/core2web codes/java/File Handling/File Handling/code2");
		String names[] = fObj.list();

		for(String str : names){
			
			System.out.println(str);

		}
			System.out.println(names.length);


	}
}
