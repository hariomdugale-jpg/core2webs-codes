
interface Demo1{

	int x =10;
}

interface Demo2{

	int x =20;
}

class Demo implements Demo1,Demo2{


}

class Client{

	public static void main(String[] args){

		System.out.println(Demo1.x);
		System.out.println(Demo2.x);


	}

}
