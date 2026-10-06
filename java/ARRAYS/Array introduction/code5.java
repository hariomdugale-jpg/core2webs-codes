

class ArrayDemo{

	public static void main(String[] args){

		int arr[] = {12,1,3,5,6};
		int arr1[] = {12,1,3,5,6};
	
		System.out.println(System.identityHashCode(arr));
		System.out.println(System.identityHashCode(arr1));


	}

}
