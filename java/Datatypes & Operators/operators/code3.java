
class IdentifierDemo{

	public static void main(String[] args){

		int _ = 20;
		System.out.println(_);


	}

}

/*Java 8 or older: The code will compile and print 20 successfully (though it will give you a deprecation warning).Java 9 to Java 21: The compiler will throw an error: error: as of release 9, '_' is a keyword, and may not be used as an identifier.Java 22+: A single underscore has been repurposed as an unnamed variable pattern. It can be used to declare a variable you don't intend to use, but you cannot read from it (so System.out.println(_); will fail).*/
