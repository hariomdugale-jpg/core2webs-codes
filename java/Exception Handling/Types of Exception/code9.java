
class  BiryaniException extends Exception{

	BiryaniException(String msg){
		super(msg);
	}

}
class Demo{

	public static void main(String[] rags){

		throw new  BiryaniException("ewww");

	}
}
