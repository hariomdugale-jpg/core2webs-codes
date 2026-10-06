

class Demo{

	public static void main(String[] args){

		String str1 = "Core2web";
		String str2 = "Shashi";
		String str3 = "Narhe";

		System.out.println(System.identityHashCode(str1));
		System.out.println(System.identityHashCode(str2));
		System.out.println(System.identityHashCode(str3));
	

		str3 = str3 + "IIT";	

		System.out.println(System.identityHashCode(str1));
		System.out.println(System.identityHashCode(str2));
		System.out.println(System.identityHashCode(str3));
		

	}

}
