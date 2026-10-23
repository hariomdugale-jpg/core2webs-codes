 

class Company{

	String cmpName = "Microsoft";
	String cmpLoc = "pune";

	

}


class Employee extends Company{

	String empName = "Ashish";
	double empSal = 2.5;

	void empInfo(){
		System.out.println(empName);
		System.out.println(empSal);
        System.out.println(cmpName);
		System.out.println(cmpLoc);
	}
}


class Client{

	public static void main(String[] args){

		Employee emp = new Employee();
		emp.empInfo();
		
		
	}
}
