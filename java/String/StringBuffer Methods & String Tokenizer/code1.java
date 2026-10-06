

class StringDemo{

	static public void main(String args[]){

		StringBuffer sb1 = new StringBuffer("Kanha");
		StringBuffer sb2 = new StringBuffer(" Kale");

		System.out.println(sb1);		//kanha
		System.out.println(sb2);		//kale

		// public StringBuffer append(String);
		sb1.append(sb2);			

		System.out.println(sb1);		//kanah kale
		System.out.println(sb2);		// kale

		// public StringBuffer insert(int , String);

		sb1.insert(5," ram");
		System.out.println(sb1);		//kanah ram kale

		// public StringBuffer delete(int,int);
		
		//sb1.delete(5,4);
		//sb1.delete(5,8);
		
		sb1.delete(5,9);		//learn from where ti where it delete the string by example
		System.out.println(sb1);		//kanah kale

		// public StringBuffer reverse();
		
		sb1.reverse();
		System.out.println(sb1);	
		sb1.reverse();

		// public String to toString();
		
		//String str = sb1; 		error

		String str = sb1.toString();
		System.out.println(str);

		// public int indexOf(String)
		
		System.out.println(sb1.indexOf("K"));	

		//pubic int lastIndexOf(String);

		System.out.println(sb1.lastIndexOf("K"));	

		//public AbsrtactStringBuilder replace(int,int,String);
		
		sb1.replace(0,5,"Rohit");
		System.out.println(sb1);	

		//public String substring(int,int);

		System.out.println(sb1.substring(0,5));
		
		System.out.println(sb1);	

	}


}
