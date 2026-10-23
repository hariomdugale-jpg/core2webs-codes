

class Employee{

	int empId;
	//int empId  =  10;		hardcoded data
	String empName ;
	
	void empInfo(int empId,String empName){					//see the byte code

		System.out.println(this.empId);
		System.out.println(this.empName);

		this.empId = empId;
		this.empName = empName;

		System.out.println(this.empId);
		System.out.println(this.empName);

	}

	public static void main(String[] args){

		Employee obj = new Employee();
		obj.empInfo();
	}
}
