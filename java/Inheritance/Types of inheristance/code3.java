


class BMW{
	
	int Year ;
	String Country  ;

	/*BMW(){

		
		System.out.println("the uiltimate driving machine");

	}*/

	BMW(int Year,String Country){

		this.Year = Year;
		this.Country = Country;

	}

	void dispBMW(){

		System.out.println("foundationyear : "+ Year);
		System.out.println("foundationCountry : "+ Country);

	}


}

class Series7 extends BMW{

	String modelNum ;

	Series7(String model){
		// super();		deafult present here
		modelNum  = model;
		System.out.println("Luxurious Driving");
	}

	void dispSeries(){
		dispBMW();
		System.out.println("modelNum L : "+modelNum);
	}

}

class Client{

	public static void main(String[] args){

		/*BMW car = new BMW();
		car.dispInfo();*/

		Series7 car = new Series7("740i");
		car.dispSeries();

	}
}
