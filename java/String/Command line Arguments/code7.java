

class StringDemo{

	public static void main(String[] arr){

		String str1 = "Core2Web";
		String str2 = "Core2Web";
		String str3 = new String("Core2Web");
		String str4 = new String("Core2Web");

		if(str1 == str3){
			System.out.println("Equal");
		}else{
			System.out.println("Not Equal");
		}

		if(str1 == str2){
			System.out.println("Equal");
		}else{
			System.out.println("Not Equal");
		}
		if(str3 == str4){
			System.out.println("Equal");
		}else{
			System.out.println("Not Equal");
		}
	}

}

