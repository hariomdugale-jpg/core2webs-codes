
class  BiryaniException extends RuntimeException{

	BiryaniException(String msg){
		super(msg);
	}

}
class Demo{

	public static void main(String[] rags){

		throw new  BiryaniException("ewww");

	}
}
