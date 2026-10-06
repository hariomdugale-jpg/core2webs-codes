

class StringDemo{

	static public void main(String args[]){

		String str = "Ashish";
		//System.out.println(str.reverse());  error 

		StringBuffer sb = new StringBuffer(str);

		sb.reverse();

		System.out.println(sb);

		str = sb.toString();

		System.out.println(str);

	}

}
