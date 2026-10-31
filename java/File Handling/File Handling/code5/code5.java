
import java.io.*;

class Employee implements Serializable{

	int empId ;
	String empName ;

	Employee(int empId,String empName){

		this.empId = empId;
		this.empName = empName;

	}

}

class SerialDemo{

	public static void main(String[] args )throws IOException{

		FileOutputStream FOS = new FileOutputStream("Employee.txt");
		ObjectOutputStream OOS =new ObjectOutputStream(FOS); 

		Employee obj = new Employee(12,"hariom");
		Employee obj1 = new Employee(13,"ram");
		
		OOS.writeObject(obj);
		OOS.writeObject(obj1);

		FOS.close();
		OOS.close();

	}

}

class DeserialDemo{

	public static void main(String[] args)throws Exception{

		FileInputStream FIS = new FileInputStream("Employee.txt");
		
		ObjectInputStream OIP = new ObjectInputStream(FIS);

		Employee fileObj1 =  (Employee)OIP.readObject();
		Employee fileObj2 =  (Employee)OIP.readObject();

		System.out.println(fileObj1.empId);
		System.out.println(fileObj1.empName);
		System.out.println(fileObj2.empId);
		System.out.println(fileObj2.empName);

	}


}
