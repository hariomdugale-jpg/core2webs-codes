

class StringBufferDemo{

	public static void main(String[] args){

		StringBuffer sb1 = new StringBuffer();
		System.out.println(sb1.capacity());		//16

		StringBuffer sb2 = new StringBuffer("Kanha");
		System.out.println(sb2.capacity());		//16+5 = 21
		System.out.println(System.identityHashCode(sb2));  //1000
								  
		sb2.append("madhur");
		System.out.println(sb2.capacity());		//21
		System.out.println(System.identityHashCode(sb2));  //1000

		//(currentcapacity + 1)*2
		sb2.append("AshishRahulBadheRajesh");
		System.out.println(sb2.capacity());		//44
		System.out.println(System.identityHashCode(sb2));  //1000 or 2000(depends on JVM memmory management)
	}


}
