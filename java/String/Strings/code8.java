

class StringDemo{

	public static void main(String[] args){

		String str1 = "Kanha";			
		String str2 = "Ashish";				
		String str3 = "KanhaAshish";			
		String str4 = str1.concat(str2);	
		//String str4 = str3;		.. memory at SCP  and point where str3 points

		System.out.println(System.identityHashCode(str1));		
		System.out.println(System.identityHashCode(str2));		
		System.out.println(System.identityHashCode(str3));		
		System.out.println(System.identityHashCode(str4));		


		System.out.println(str4 == str3);		


		str4.intern();
		System.out.println(str4 == str3);

		str4 = str4.intern();
		System.out.println(str4 == str3);		
		
	}
}
