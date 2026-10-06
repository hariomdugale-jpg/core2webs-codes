

class Demo{

	public static void main(String[] args){

		StringBuffer str1 = new StringBuffer("Shashi");
		StringBuffer str2 = new StringBuffer("bagal");

		System.out.println(str1);
		System.out.println(System.identityHashCode(str1));
		System.out.println(str2);
		System.out.println(System.identityHashCode(str2));
		
		str1 = str1.append(str2);

	
		System.out.println(str1);
		System.out.println(System.identityHashCode(str1));
		System.out.println(str2);
		System.out.println(System.identityHashCode(str2));


	}

}
