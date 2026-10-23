


class BMW{
	
	int foundationYear = 1909;
	String foundationCountry  = "Germany";

	BMW(){

		
		System.out.println("the uiltimate driving machine");

	}

	void dispBMW(){

		System.out.println("foundationyear : "+ foundationYear);
		System.out.println("foundationCountry : "+ foundationCountry);

	}


}

class Series7 extends BMW{

	String modelNum = "740d";

	Series7(){
		
		System.out.println("Luxurious Driving");
	}

	void dispSeries(){

		
		System.out.println("modelNum L : "+modelNum);
	}

}

class Client{

	public static void main(String[] args){

		/*BMW car = new BMW();
		car.dispInfo();*/

		Series7 car = new Series7();
		car.dispBMW();
		car.dispSeries();

	}
}
