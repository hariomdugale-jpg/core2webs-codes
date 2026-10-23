

class Employee{

	int empId;
	String empName ;
	
	void empInfo(){					//see the byte code

		System.out.println(empId);
		System.out.println(empName);
	}


}

class Client{

	public static void main(String[] args){

		Employee obj = new Employee();
		obj.empInfo();
	}
}
