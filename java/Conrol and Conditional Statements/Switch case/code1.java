

class IfElseLadder{

	public static void main(String[] args){

		int courseId = 3;

		if(courseId == 1){

			System.out.println("Java Course");
			System.out.println("Includes : Java , DSA , DBMS , OS ");

		}
		else if(courseId == 2){
			System.out.println("Pyhton Course");
			System.out.println("Includes : Iot , ML ,AI");
		}
		else if(courseId == 3){
			System.out.println("Bootcamp Course");
			System.out.println("Includes : c,cpp,dsa ");
		}
		else if(courseId == 4){
			System.out.println("flutter Course");
			System.out.println("Includes :dart , flutter ");
		}

		else if(courseId == 5){
			System.out.println("WebDev Course");
			System.out.println("Includes : html, css ,js ,react ");
		}

		else if(courseId == 6){
			System.out.println("backend Course");
			System.out.println("Includes : advJava , springboot ");
		}else{
			System.out.println("inavlide course id");

		}
			

	}


}
