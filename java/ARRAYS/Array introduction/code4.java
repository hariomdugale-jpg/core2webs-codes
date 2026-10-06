

class ArrayDemo{

	public static void main(String[] args){

		char ch[]= {'A','B','C','D','E'};
	
		char ch1[]= {'A','B','C','D',65};
			
		char ch2[]= {'A','B','C','D',65535};

		//char ch3[]= {'A','B','C','D',65536};
		char ch3[]= {'A','B','C','D',(char)65536};

		System.out.println((int)(char)65536);	

	}

}
