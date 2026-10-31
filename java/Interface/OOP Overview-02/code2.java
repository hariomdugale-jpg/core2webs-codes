
// interface 

interface AInter{

	void fun();
}

interface BInter{

	void run();
}

class Demo implements AInter,BInter{


	public void fun(){

		System.out.println("in fun");
	}
	public void run(){

		System.out.println("in run");
	}

}

class Client{

	public static void main(String[] args){
		

	}
}
