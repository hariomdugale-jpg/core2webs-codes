

// string-class

class StringDemo{

	public static void main(String[] args){

		String str1 = "hariom";
		String str2 = new String("hariom");

		String str3 = "hariom";
		String str4 = new String("hariom");

		System.out.println(System.identityHashCode(str1));
		System.out.println(System.identityHashCode(str2));
		System.out.println(System.identityHashCode(str3));
		System.out.println(System.identityHashCode(str4));

		System.out.println(str1 == str3);
		System.out.println(str2 == str4);

	}

}
