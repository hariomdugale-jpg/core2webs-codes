

class Arrays{

	public static void main(String[] args){

		int arr[] = new int[]{10,10,10};
		Integer arr1[]  =  new Integer[]{10,10,10};

		System.out.println("array 1: ");
		System.out.println(System.identityHashCode(arr[0]));
		System.out.println(System.identityHashCode(arr[1]));
		System.out.println(System.identityHashCode(arr[2]));
		
		System.out.println("array 2: ");
		System.out.println(System.identityHashCode(arr1[0]));
		System.out.println(System.identityHashCode(arr1[1]));
		System.out.println(System.identityHashCode(arr1[2]));
	}

}
