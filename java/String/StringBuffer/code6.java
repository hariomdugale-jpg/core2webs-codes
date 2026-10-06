

class StringBufferDemo{

	public static void main(String[] args){

		StringBuffer sb1 = new StringBuffer(100);

		System.out.println(sb1);
		System.out.println(sb1.capacity());
	
		sb1 = sb1.append("Core2Web");
		sb1.ensureCapacity(1000);
		System.out.println(sb1);
		System.out.println(sb1.capacity());

		sb1 = sb1.append("Incubators");
		
		sb1.ensureCapacity(1);
		System.out.println(sb1);
		System.out.println(sb1.capacity());

	}


}
