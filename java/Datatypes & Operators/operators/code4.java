

class UnaryDemo{

	public static void main (String[] args){

		int x =7;
		int result = ++x;
		System.out.println(result);
		result = x++;
		System.out.println(result);
		result = ++x + x++;

		System.out.println(result);


	}


}
