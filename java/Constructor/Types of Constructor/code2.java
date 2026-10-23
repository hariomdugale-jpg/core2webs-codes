

class Employee{

	static int empId;
	static String empName ;
	
	static void empInfo(){

		System.out.println(empId);		//see the byte code`:wq
							//
		System.out.println(empName);
	}


}

class Client{

	public static void main(String[] args){

		//Employee obj = new Employee();
		Employee.empInfo();
	}
}
