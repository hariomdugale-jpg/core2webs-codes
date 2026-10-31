

//Multiple Inheritance in Interface

interface Parent1{
	default void fun(){
		System.out.println("in Parent1 fun");
	}

}
interface Parent2 {
	
	default void fun(){
		System.out.println("in Parent2 fun");
	}



}

class Demo implements Parent1,Parent2 {


}


