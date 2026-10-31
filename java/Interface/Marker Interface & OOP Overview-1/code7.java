

// most asked qution im the interview

// string-class

class StringDemo{

	public static void main(String[] args){

		String str1 = "hariom";
		String str2 = new String("ugale");
		String str3 = "hariomugale";

		System.out.println(str1);
		System.out.println(System.identityhashCode(str1));

		str1 = str1 = str2;

		System.out.println(str1);
		System.out.println(System.identityhashCode(str1));
		
	}

}
