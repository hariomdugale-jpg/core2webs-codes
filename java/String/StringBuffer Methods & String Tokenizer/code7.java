

class StringDemo{

	public static void main(String[] args){

		String str1 = "Hariom";

		System.out.println(System.identityHashCode(str1));

		String str2 = "Hari" + "om";

		System.out.println(System.identityHashCode(str2));

		String str3 = "hariom" + str1;

		System.out.println(System.identityHashCode(str3));



	}
}
