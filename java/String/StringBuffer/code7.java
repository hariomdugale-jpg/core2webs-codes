import java.lang.String;

class StringDemo{

	public static void main(String[] args){

		String str = new String("Kanha");
		
		// public String concat(String);
		System.out.println(str.concat(" Kanha"));

		//public int lenght
		System.out.println(str.lenght());

		//public char charAt(int)
		System.out.println(str.charAt(1));

		//public int compareto(String)
		System.out.println(str.compareto("kanha"));

		//public int compareto(String)
		System.out.println(str.compareto("Kanha"));

		//public int compareToIngoreCase(String)
		System.out.println(str.compareToIngoreCase("kanha"));

		//public int indexOf(int);
		System.out.println(str.indexOf('K'));

		//public String replace(char,char);
		System.out.println(str.replace(a,h));

		//public String substring(int);
		System.out.println(str.substring(2));

		//public String substring(int,int);
		System.out.println(str.substring(1,3));

		//public String toLower();
		System.out.println(str.concat());
		//public String toUpperCase();
		System.out.println(str.concat());

	}


}
