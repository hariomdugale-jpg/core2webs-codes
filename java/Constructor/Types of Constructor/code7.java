import java.util.*;

class Employee{
	int empId;
	String empName ;
	
	Employee(int empId,String empName){					//see the byte code

		this.empId = empId;
		this.empName = empName;

		System.out.println("para constructor");
	}

	void empInfo(){

		System.out.println(empId);
		System.out.println(empName);
	}
}
class Client{
	public static void main(String[] args){

		Scanner sc = new Scanner(System.in);

		System.out.println("Enter empId");
		int empId = sc.nextInt();

		System.out.println("Enter empName");
		String empName = sc.next();

		Employee obj = new Employee(empId,empName);
		obj.empInfo();
		
	}
}
