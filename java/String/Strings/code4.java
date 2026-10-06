

class StringDemo{

	public static void main(String[] args){

		String str1 = "Hariom";			//SCP
		String str2 = new String("Hariom");	//Heap

		System.out.print(str1 == str2);		//false
		System.out.print(str1.equals(str2));	//true
	}

}
